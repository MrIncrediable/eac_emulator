// language: C++ header, file: mitm_server.h
#pragma once
#include <string>
namespace recon {
// Local HTTPS mitm on 0.0.0.0:443 (http.sys, TLS terminated by the sslcert
// binding set in ssl_port.cpp). Serves the forged JWKS + token endpoint that
// the game's EOS client asks after its DNS landed here.
bool mitm_start(const std::string& jwks_json, const std::string& steam_ticket_hex);
void mitm_stop();
} // namespace recon
