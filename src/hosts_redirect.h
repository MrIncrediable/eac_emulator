// language: C++ header, file: hosts_redirect.h
#pragma once
#include <string>
namespace recon {
bool hosts_redirect_apply();   // add `0.0.0.0 api.epicgames.dev`
bool hosts_redirect_remove();  // strip our marker line
bool hosts_redirect_present();
} // namespace recon
