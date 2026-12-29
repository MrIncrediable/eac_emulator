// Play authorization / signature gate — mirrors RVA 0x2ca0 in eacemu_robrun.dll.
// Original imports from bcrypt.dll: BCryptOpenAlgorithmProvider, BCryptVerifySignature (SHA256).
// Before attaching hooks, module verifies a server-issued play authorization signature;
// on failure it logs "[SEC] Invalid or missing server play authorization" and refuses to hook.
#pragma once

#include "emu_common.h"

#include <vector>

namespace gate {

// Verifies SHA-256 ECDSA/RSA signature (BCRYPT_SIG_HASH_FORMAT_NATIVE_SHA256 via BCRYPT_PKCS1_PADDING_INFO)
// over payload using a CNG public key blob. Exact BCrypt algorithm = BCRYPT_SHA256_ALGORITHM.
bool VerifySha256Signature(const std::vector<uint8_t>& publicKeyBlob,
                           const std::vector<uint8_t>& payload,
                           const std::vector<uint8_t>& signature);

// Checks the authorization block provided by loader (signature + payload + key).
// Returns true only when signature is valid (caller must abort hooking on false).
bool CheckPlayAuthorization(const std::vector<uint8_t>& publicKeyBlob,
                            const std::vector<uint8_t>& payload,
                            const std::vector<uint8_t>& signature);

}  // namespace gate
