#include "signature_gate.h"

namespace gate {

bool VerifySha256Signature(const std::vector<uint8_t>& publicKeyBlob,
                           const std::vector<uint8_t>& payload,
                           const std::vector<uint8_t>& signature) {
    if (publicKeyBlob.empty() || payload.empty() || signature.empty()) return false;

    BCRYPT_ALG_HANDLE alg = nullptr;
    NTSTATUS st = BCryptOpenAlgorithmProvider(&alg, BCRYPT_ECDSA_P256_ALGORITHM, nullptr, 0);
    if (st != 0) {
        // Fall back to RSA if key blob type matches RSA provider.
        st = BCryptOpenAlgorithmProvider(&alg, BCRYPT_RSA_ALGORITHM, nullptr, 0);
        if (st != 0) return false;
    }

    BCRYPT_KEY_HANDLE key = nullptr;
    st = BCryptImportKeyPair(alg, nullptr, BCRYPT_ECCPUBLIC_BLOB, &key,
                             (PUCHAR)publicKeyBlob.data(), (ULONG)publicKeyBlob.size(), 0);
    if (st != 0) {
        BCryptCloseAlgorithmProvider(alg, 0);
        return false;
    }

    // Compute SHA-256 hash of payload with CNG.
    BCRYPT_ALG_HANDLE hashAlg = nullptr;
    BCRYPT_HASH_HANDLE hash = nullptr;
    DWORD hashLen = 0, objLen = 0, cb = 0;
    bool ok = false;

    if (BCryptOpenAlgorithmProvider(&hashAlg, BCRYPT_SHA256_ALGORITHM, nullptr, 0) == 0 &&
        BCryptGetProperty(hashAlg, BCRYPT_OBJECT_LENGTH, (PUCHAR)&objLen, sizeof(objLen), &cb, 0) == 0 &&
        BCryptGetProperty(hashAlg, BCRYPT_HASH_LENGTH, (PUCHAR)&hashLen, sizeof(hashLen), &cb, 0) == 0) {
        std::vector<uint8_t> hashObj(objLen), digest(hashLen);
        if (BCryptCreateHash(hashAlg, &hash, hashObj.data(), objLen, nullptr, 0, 0) == 0 &&
            BCryptHashData(hash, (PUCHAR)payload.data(), (ULONG)payload.size(), 0) == 0 &&
            BCryptFinishHash(hash, digest.data(), hashLen, 0) == 0) {

            // Original strings include "BCryptVerifySignature" and "SHA256".
            BCRYPT_PKCS1_PADDING_INFO padInfo{BCRYPT_SHA256_ALGORITHM};
            st = BCryptVerifySignature(key, nullptr, digest.data(), hashLen,
                                       (PUCHAR)signature.data(), (ULONG)signature.size(),
                                       BCRYPT_PAD_PKCS1);
            (void)padInfo;
            ok = (st == 0);
        }
    }

    if (hash) BCryptDestroyHash(hash);
    if (hashAlg) BCryptCloseAlgorithmProvider(hashAlg, 0);
    BCryptDestroyKey(key);
    BCryptCloseAlgorithmProvider(alg, 0);
    return ok;
}

bool CheckPlayAuthorization(const std::vector<uint8_t>& publicKeyBlob,
                            const std::vector<uint8_t>& payload,
                            const std::vector<uint8_t>& signature) {
    bool ok = VerifySha256Signature(publicKeyBlob, payload, signature);
    if (!ok) {
        emu_log::Write("[SEC] Invalid or missing server play authorization ");
    }
    return ok;
}

}  // namespace gate
