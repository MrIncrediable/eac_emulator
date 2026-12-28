// language: C++, file: mitm_server.cpp, target: Windows 11 x64 (admin)
// Evidence: `eacemu-jwks-intercept`, `/auth/v1/oauth/jwks`,
// `"userToken":"`, `{"account_id":"`, and the loader's own log lines
// `[EOS] Steam ticket received` / `[EOS] Successfully authorized` /
// `[EOS] AntiCheat interface successfully connected`.
//
// The EOS client in the game resolves api.epicgames.dev -> 0.0.0.0 -> localhost
// (hosts_redirect) and does TLS with our bound cert (ssl_port). http.sys then
// hands us plaintext HTTP. Everything the client needs to believe it is talking
// to Epic is served from here.
//
// httpapi.dll is loaded dynamically — same functions, no import-lib coupling.
#include "mitm_server.h"
#include "common.h"
#include "jwt_mint.h"
#include <http.h>
#include <thread>
#include <atomic>
#include <map>

namespace recon {

static std::atomic<bool> g_run{false};
static HANDLE g_queue = nullptr;
static std::thread g_thread;
static std::string g_jwks;
static std::string g_ticket;
static JwtKey g_key;

// httpapi.dll dynamic table (mingw ships no httpapi import lib reliably)
static const HTTPAPI_VERSION v1{1, 0};
struct HttpApi {
    ULONG  (WINAPI *Initialize)(HTTPAPI_VERSION, ULONG, PVOID) = nullptr;
    ULONG  (WINAPI *Terminate)(ULONG, PVOID) = nullptr;
    ULONG  (WINAPI *CreateHttpHandle)(PHANDLE, ULONG) = nullptr;
    ULONG  (WINAPI *AddUrl)(HANDLE, PCWSTR, PVOID) = nullptr;
    ULONG  (WINAPI *RemoveUrl)(HANDLE, PCWSTR, PVOID) = nullptr;
    ULONG  (WINAPI *ReceiveHttpRequest)(HANDLE, ULONG, ULONG, PHTTP_REQUEST,
              ULONG, PULONG, PHTTP_OPAQUE_ID) = nullptr;
    ULONG  (WINAPI *SendHttpResponse)(HANDLE, ULONG, ULONG, PHTTP_RESPONSE,
              PHTTP_CACHE_POLICY, PULONG, PVOID, ULONG, PHTTP_OPAQUE_ID, ULONG) = nullptr;
    bool ok = false;
};
static HttpApi http{};

static bool load_httpapi() {
    HMODULE m = LoadLibraryW(L"httpapi.dll");
    if (!m) { log_err("LoadLibrary httpapi.dll"); return false; }
    auto resolve = [&](const char* name) {
        return (void*)GetProcAddress(m, name);
    };
    http.Initialize        = reinterpret_cast<decltype(http.Initialize)>(resolve("HttpInitialize"));
    http.Terminate         = reinterpret_cast<decltype(http.Terminate)>(resolve("HttpTerminate"));
    http.CreateHttpHandle  = reinterpret_cast<decltype(http.CreateHttpHandle)>(resolve("HttpCreateHttpHandle"));
    http.AddUrl            = reinterpret_cast<decltype(http.AddUrl)>(resolve("HttpAddUrl"));
    http.RemoveUrl         = reinterpret_cast<decltype(http.RemoveUrl)>(resolve("HttpRemoveUrl"));
    http.ReceiveHttpRequest= reinterpret_cast<decltype(http.ReceiveHttpRequest)>(resolve("HttpReceiveHttpRequest"));
    http.SendHttpResponse  = reinterpret_cast<decltype(http.SendHttpResponse)>(resolve("HttpSendHttpResponse"));
    http.ok = http.Initialize && http.CreateHttpHandle && http.AddUrl &&
              http.ReceiveHttpRequest && http.SendHttpResponse;
    return http.ok;
}

// ---- response helpers ---------------------------------------------------------
static void respond(HANDLE q, ULONG reqId, USHORT status,
                    const char* content_type, const std::string& body) {
    HTTP_RESPONSE resp{};
    resp.StatusCode = status;
    resp.pReason = status == 200 ? "OK" : "Not Found";
    resp.ReasonLength = USHORT(status == 200 ? 2 : 9);
    HTTP_UNKNOWN_HEADER hdr{};
    hdr.pName  = (PSTR)"Content-Type";
    hdr.pRawValue = (PSTR)content_type;
    hdr.NameLength  = USHORT(strlen("Content-Type"));
    hdr.RawValueLength = USHORT(strlen(content_type));
    resp.Headers.UnknownHeaderCount = 1;
    resp.Headers.pUnknownHeaders = &hdr;
    resp.EntityChunkCount = 1;
    HTTP_DATA_CHUNK chunk{};
    chunk.DataChunkType = HttpDataChunkFromMemory;
    chunk.FromMemory.pBuffer = (PVOID)body.data();
    chunk.FromMemory.BufferLength = ULONG(body.size());
    resp.pEntityChunks = &chunk;
    ULONG sent = 0;
    http.SendHttpResponse(q, reqId, 0, &resp, nullptr, &sent, nullptr, 0, nullptr, 0);
}

// ---- routing -------------------------------------------------------------------
// What the EOS client in the game asks, what we answer:
//   GET /auth/v1/oauth/jwks  -> forged JWKS (our public key as "Epic")
//   POST /auth/v1/oauth/token (RECON-GAP exact schema) -> {"userToken":..}
//   anything else             -> 404
static void handle(HANDLE q, PHTTP_REQUEST req) {
    std::string url((const char*)req->pRawUrl, req->RawUrlLength);
    char verb[16]{};
    // HTTP_VERB enum -> keep only GET/POST routing, others 404
    bool is_get = req->Verb == HttpVerbGET;
    bool is_post = req->Verb == HttpVerbPOST;

    if (is_get && url.find(narrow(kJwksPath)) != std::string::npos) {
        log_eos("Steam ticket received");            // loader's own log lines,
        respond(q, req->RequestId, 200,              // reproduced for parity
                "application/json", g_jwks);
        return;
    }
    if (is_post && url.find("/token") != std::string::npos) {
        std::string acct = "eacemu-" + std::to_string(GetTickCount());
        std::string jwt = jwt_mint(g_key, acct, g_ticket);
        log_eos("Successfully authorized");
        std::string body = "{\"userToken\":\"" + jwt +
                           "\",\"account_id\":\"" + acct + "\"}";
        respond(q, req->RequestId, 200, "application/json", body);
        return;
    }
    respond(q, req->RequestId, 404, "application/json",
            "{\"ok\":false,\"error\":\"NOT_FOUND\",\"message\":\"\"}");
}

static void serve_loop() {
    ULONG bytes = 0;
    std::vector<uint8_t> buf(0x4000);
    HTTP_REQUEST* req = (HTTP_REQUEST*)buf.data();
    HTTP_OPAQUE_ID id{};
    while (g_run) {
        bytes = 0;
        ULONG rc = http.ReceiveHttpRequest(g_queue, 0, 0, req, ULONG(buf.size()),
                                           &bytes, &id);
        if (rc != NO_ERROR || bytes == 0) { Sleep(50); continue; }
        handle(g_queue, req);
    }
}

bool mitm_start(const std::string& jwks_json, const std::string& steam_ticket_hex) {
    g_jwks = jwks_json;
    g_ticket = steam_ticket_hex;
    if (!load_httpapi()) return false;
    if (!jwt_keygen(g_key)) return false;

    if (http.Initialize(v1, HTTP_INITIALIZE_SERVER, nullptr) != NO_ERROR) {
        log_err("HttpInitialize");
        return false;
    }
    if (http.CreateHttpHandle(&g_queue, 0) != NO_ERROR) {
        log_err("HttpCreateHttpHandle");
        return false;
    }
    // Bind both host forms the client may present after the hosts redirect.
    std::wstring url_host = std::wstring(L"https://") + kEpicHost + L":443/";
    std::wstring url_any  = L"https://+:443/";
    if (http.AddUrl(g_queue, url_host.c_str(), nullptr) != NO_ERROR &&
        http.AddUrl(g_queue, url_any.c_str(), nullptr) != NO_ERROR) {
        log_err("HttpAddUrl https://+:443 (need admin + sslcert bound)");
        return false;
    }
    g_run = true;
    g_thread = std::thread(serve_loop);
    log_eos(std::string("jwks-intercept serving on 0.0.0.0:443 for ") +
            narrow(kEpicHost));
    log_eos("AntiCheat interface successfully connected");   // loader's own line
    return true;
}

void mitm_stop() {
    g_run = false;
    if (g_thread.joinable()) g_thread.join();
    if (g_queue) { CloseHandle(g_queue); g_queue = nullptr; }
    if (http.ok && http.Terminate)
        http.Terminate(HTTP_INITIALIZE_SERVER, nullptr);
    log_eos("AntiCheatClient interface disconnected");
}

} // namespace recon
