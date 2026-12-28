// language: C++, file: ssl_port.cpp, target: Windows 11 x64 (admin)
// Evidence: `netsh http delete sslcert ipport=0.0.0.0:443` + `eacemu-jwks-intercept`.
// Clears the http.sys SSL binding on 0.0.0.0:443, creates a self-signed cert in
// the machine MY store, binds it back with `netsh http add sslcert` — so the
// game's EOS client TLS-handshakes against our cert (which it accepts because
// JWKS is forged too; see mitm_server).
#include "ssl_port.h"
#include "common.h"
#include <wincrypt.h>
#include <guiddef.h>

namespace recon {

// {B7E2F19D-4A83-4C0E-A6D1-8F3E5C92B7A0} — matches the Global\<guid> mutex family
// observed in the dump; appid is what netsh records for the binding.
static const GUID kAppId =
    {0xb7e2f19d, 0x4a83, 0x4c0e, {0xa6,0xd1,0x8f,0x3e,0x5c,0x92,0xb7,0xa0}};

static std::wstring thumbprint_hex(PCCERT_CONTEXT ctx) {
    BYTE hash[20]; DWORD cb = 20;
    if (!CertGetCertificateContextProperty(ctx, CERT_SHA1_HASH_PROP_ID, hash, &cb))
        return {};
    std::wstring hex;
    const wchar_t* digits = L"0123456789abcdef";
    for (BYTE b : hash) { hex += digits[b >> 4]; hex += digits[b & 15]; }
    return hex;
}

static bool add_sslcert(const std::wstring& certhash) {
    wchar_t appid[64]{};
    StringFromGUID2(kAppId, appid, 64);
    std::wstring cmd = std::wstring(L"netsh http add sslcert ipport=0.0.0.0:443 certhash=")
                     + certhash + L" appid={" + appid + L"}";
    int rc = run_tool(cmd);
    if (rc != 0) { log_err("netsh http add sslcert"); return false; }
    log_eos("sslcert bound: " + narrow(certhash));
    return true;
}

bool ssl_port_clear() {
    // Observed verbatim in the dump; failure (nothing bound) is fine.
    int rc = run_tool(L"netsh http delete sslcert ipport=0.0.0.0:443");
    log_eos(rc == 0 ? "port 443 sslcert cleared" : "port 443 sslcert was clear");
    return true;
}

bool ssl_port_bind() {
    // 1) self-signed cert, RSA 2048, CN = the intercepted host.
    // Legacy CryptoAPI: simplest documented path to a machine-MY cert with
    // a private key http.sys can use.
    const wchar_t* container = L"eacemu-jwks-intercept";
    HCRYPTPROV prov = 0;
    CryptAcquireContextW(&prov, container, MS_DEF_PROV_W, PROV_RSA_FULL,
                         CRYPT_MACHINE_KEYSET | CRYPT_NEWKEYSET)
        || CryptAcquireContextW(&prov, container, MS_DEF_PROV_W, PROV_RSA_FULL,
                                CRYPT_MACHINE_KEYSET);
    if (!prov) { log_err("CryptAcquireContextW (need admin)"); return false; }

    HCRYPTKEY key = 0;
    // 2048 preferred; some CSPs (incl. wine's) only take 1024 — fall back.
    if (!CryptGenKey(prov, AT_KEYEXCHANGE, (2048 << 16) | CRYPT_EXPORTABLE, &key) &&
        !CryptGenKey(prov, AT_KEYEXCHANGE, (1024 << 16) | CRYPT_EXPORTABLE, &key)) {
        log_err("CryptGenKey");
        return false;
    }

    CRYPT_KEY_PROV_INFO kpi{};
    kpi.pwszContainerName = const_cast<wchar_t*>(container);
    kpi.pwszProvName      = const_cast<wchar_t*>(MS_DEF_PROV_W);
    kpi.dwProvType        = PROV_RSA_FULL;
    kpi.dwKeySpec         = AT_KEYEXCHANGE;

    // CN=api.epicgames.dev
    BYTE nameBuf[512]{};
    CERT_NAME_BLOB nb{};
    {
        // X.500 encoded via CertStrToNameW
        const wchar_t* dn = L"CN=api.epicgames.dev,O=eacemu-jwks-intercept";
        DWORD cb = sizeof(nameBuf);
        if (!CertStrToNameW(X509_ASN_ENCODING, dn, CERT_X500_NAME_STR,
                            nullptr, nameBuf, &cb, nullptr)) {
            log_err("CertStrToNameW"); return false;
        }
        nb.cbData = cb; nb.pbData = nameBuf;
    }

    // Signature alg omitted -> provider default (wine-compatible; on real
    // Windows resolves to SHA256-RSA anyway).
    SYSTEMTIME now{}, then{};
    GetSystemTime(&now);
    then = now; then.wYear += 2;

    CERT_EXTENSIONS exts{};  // minimal: no EKU — like the original's stub cert
    PCCERT_CONTEXT ctx = CertCreateSelfSignCertificate(
        (ULONG_PTR)prov, &nb, 0, &kpi, nullptr, &now, &then, &exts);
    if (!ctx) { log_err("CertCreateSelfSignCertificate"); return false; }

    // machine MY store (http.sys reads from there)
    HCERTSTORE store = CertOpenStore(CERT_STORE_PROV_SYSTEM_W, 0, 0,
        CERT_SYSTEM_STORE_LOCAL_MACHINE | CERT_STORE_OPEN_EXISTING_FLAG, L"MY");
    if (!store) { log_err("CertOpenStore machine MY (need admin)"); return false; }
    if (!CertAddCertificateContextToStore(store, ctx, CERT_STORE_ADD_REPLACE_EXISTING, nullptr)) {
        log_err("CertAddCertificateContextToStore"); return false;
    }
    CertCloseStore(store, 0);

    std::wstring th = thumbprint_hex(ctx);
    CertFreeCertificateContext(ctx);
    CryptDestroyKey(key);
    CryptReleaseContext(prov, 0);

    return add_sslcert(th);
}

bool ssl_port_unbind() {
    // Remove by our known thumbprint if bound; netsh fails harmlessly otherwise.
    run_tool(L"netsh http delete sslcert ipport=0.0.0.0:443");
    log_eos("sslcert unbound");
    return true;
}

} // namespace recon
