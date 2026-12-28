// language: C++ header, file: jwt_mint.h
// Evidence: SING_MINT_TICKET, SingMintV2, MintRunnerV2.exe, eac_jwt.txt.
// ES256 (P-256) JWT minting via CNG + JWKS export of the public key.
#pragma once
#include <string>
#include <cstdint>
namespace recon {

struct JwtKey {
    uint8_t pub_x[32];
    uint8_t pub_y[32];
    void*   hKey;      // BCRYPT_KEY_HANDLE, opaque to keep bcrypt.h out of header
    void*   hAlg;
};

bool jwt_keygen(JwtKey& out);                       // P-256 keypair
std::string jwt_jwks(const JwtKey& k);              // {"keys":[{"kty":"EC",...}]}
std::string jwt_mint(const JwtKey& k,               // sign {"alg":"ES256"...} claimset
                     const std::string& account_id,
                     const std::string& steam_ticket_hex);
bool jwt_write_file(const std::string& jwt);        // eac_jwt.txt

} // namespace recon
