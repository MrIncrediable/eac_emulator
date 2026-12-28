// language: C++, file: jwt_mint.cpp, target: Windows 11 x64
// Evidence: `SING_MINT_TICKET`, `SingMintV2`, `MintRunnerV2.exe` stage binary,
// `eac_jwt.txt` written next to the staged files, `"userToken":"` /
// `{"account_id":"` response fields, `X-Sing-Ecdh` header (ECDH key agreement
// with the loader backend — out of scope here, license module).
//
// EOS/EAC tokens are JWTs. The client validates them against a JWKS endpoint —
// which is intercepted (see mitm_server). So minting = CNG ES256 signature over
// a claimset, published against our own public key. No Epic involvement.
#include "jwt_mint.h"
#include "common.h"
#include <bcrypt.h>
#include <ctime>

#pragma comment(lib, "bcrypt.lib")

namespace recon {

// ---- base64url without padding (JWT alphabet) --------------------------------
static std::string b64url_nopad(const uint8_t* p, size_t n) {
    static const char* A = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_";
    std::string o; o.reserve((n + 2) / 3 * 4);
    size_t i = 0;
    for (; i + 2 < n; i += 3) {
        uint32_t v = (p[i] << 16) | (p[i+1] << 8) | p[i+2];
        o += A[(v >> 18) & 63]; o += A[(v >> 12) & 63];
        o += A[(v >> 6) & 63];  o += A[v & 63];
    }
    if (i < n) {
        uint32_t v = p[i] << 16;
        bool one = (i + 1 == n);
        if (!one) v |= p[i+1] << 8;
        o += A[(v >> 18) & 63]; o += A[(v >> 12) & 63];
        o += one ? '-' : A[(v >> 6) & 63];
        o += '-';
    }
    return o;
}

static std::string json_escape(std::string_view s) {
    std::string o;
    for (char c : s) {
        if (c == '"' || c == '\\') { o += '\\'; o += c; }
        else if (c >= 0x20) o += c;
    }
    return o;
}

bool jwt_keygen(JwtKey& out) {
    BCRYPT_ALG_HANDLE alg = nullptr;
    if (BCryptOpenAlgorithmProvider(&alg, BCRYPT_ECDSA_P256_ALGORITHM,
                                    MS_PRIMITIVE_PROVIDER, 0) != 0) {
        log_err("BCryptOpenAlgorithmProvider ECDSA_P256");
        return false;
    }
    BCRYPT_KEY_HANDLE key = nullptr;
    if (BCryptGenerateKeyPair(alg, &key, 256, 0) != 0 ||
        BCryptFinalizeKeyPair(key, 0) != 0) {
        log_err("BCryptGenerateKeyPair");
        return false;
    }
    // BCRYPT_ECCKEY_BLOB { Magic ULONG, cbKey ULONG } + X + Y (P-256: 32/32)
    uint8_t blob[8 + 64]{};
    ULONG cb = sizeof(blob);
    if (BCryptExportKey(key, nullptr, BCRYPT_ECCPUBLIC_BLOB,
                        blob, cb, &cb, 0) != 0) {
        log_err("BCryptExportKey ECCPUBLIC");
        return false;
    }
    memcpy(out.pub_x, blob + 8, 32);
    memcpy(out.pub_y, blob + 40, 32);
    out.hKey = key;
    out.hAlg = alg;
    return true;
}

std::string jwt_jwks(const JwtKey& k) {
    // EOS uses standard JWKS. Our key becomes the "Epic" key as far as the
    // client is concerned — that is the forgery.
    std::string x = b64url_nopad(k.pub_x, 32);
    std::string y = b64url_nopad(k.pub_y, 32);
    return "{\"keys\":[{\"kty\":\"EC\",\"crv\":\"P-256\",\"x\":\"" + x +
           "\",\"y\":\"" + y + "\",\"use\":\"sig\",\"kid\":\"eacemu-jwks-intercept\"}]}";
}

static std::string sha256_and_sign(const JwtKey& k, const uint8_t* data, size_t n) {
    BCRYPT_ALG_HANDLE halg = nullptr;
    BCRYPT_HASH_HANDLE hh = nullptr;
    uint8_t digest[32];
    if (BCryptOpenAlgorithmProvider(&halg, BCRYPT_SHA256_ALGORITHM,
                                    MS_PRIMITIVE_PROVIDER, 0) != 0)
        return {};
    BCryptCreateHash(halg, &hh, nullptr, 0, nullptr, 0, 0);
    BCryptHashData(hh, (PUCHAR)data, ULONG(n), 0);
    BCryptFinishHash(hh, digest, 32, 0);
    BCryptDestroyHash(hh);
    BCryptCloseAlgorithmProvider(halg, 0);

    ULONG cb = 64;
    std::string sig(64, '\0');
    if (BCryptSignHash((BCRYPT_KEY_HANDLE)k.hKey, nullptr, digest, 32,
                       (PUCHAR)sig.data(), cb, &cb, BCRYPT_PAD_NONE) != 0) {
        log_err("BCryptSignHash ES256");
        return {};
    }
    return sig;  // raw r||s — exactly what JWT ES256 wants
}

std::string jwt_mint(const JwtKey& k, const std::string& account_id,
                     const std::string& steam_ticket_hex) {
    // [RECON-GAP] exact claimset is inside the VM; shape below mirrors the
    // observed field names (userToken/account_id) and Epic-style claims.
    time_t now = time(nullptr);
    std::string hdr  = "{\"alg\":\"ES256\",\"typ\":\"JWT\"}";
    std::string body = "{\"sub\":\"" + json_escape(account_id) + "\""
                       ",\"ticket\":\"" + json_escape(steam_ticket_hex) + "\""
                       ",\"iat\":" + std::to_string(now) +
                       ",\"exp\":" + std::to_string(now + 3600) +
                       ",\"iss\":\"eacemu-jwks-intercept\"}";

    std::string h64 = b64url_nopad((const uint8_t*)hdr.data(),  hdr.size());
    std::string p64 = b64url_nopad((const uint8_t*)body.data(), body.size());
    std::string signing_input = h64 + "." + p64;

    std::string sig = sha256_and_sign(k, (const uint8_t*)signing_input.data(),
                                      signing_input.size());
    if (sig.empty()) return {};
    return signing_input + "." + b64url_nopad((const uint8_t*)sig.data(), 64);
}

bool jwt_write_file(const std::string& jwt) {
    // Evidence: `eac_jwt.txt` sits next to the staged files.
    return write_file(game_dir() + L"\\" + kJwtFile, jwt.data(), jwt.size());
}

} // namespace recon
