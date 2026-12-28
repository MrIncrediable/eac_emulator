// language: C++ header, file: ssl_port.h
#pragma once
#include <string>
namespace recon {
bool ssl_port_clear();   // netsh http delete sslcert 0.0.0.0:443
bool ssl_port_bind();    // self-signed cert -> machine MY -> netsh add sslcert
bool ssl_port_unbind();  // netsh http delete sslcert
} // namespace recon
