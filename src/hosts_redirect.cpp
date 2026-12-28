// language: C++, file: hosts_redirect.cpp, target: Windows 11 x64 (admin)
// Evidence: `0.0.0.0` + `api.epicgames.dev` + `hosts` artifacts in the dump.
// Redirects api.epicgames.dev to 0.0.0.0. On Windows connect() to 0.0.0.0
// is localhost, which hands the game's EOS/EAC client to our local mitm.
#include "hosts_redirect.h"
#include "common.h"

namespace recon {

static std::wstring hosts_path() {
    wchar_t win[MAX_PATH]{};
    GetWindowsDirectoryW(win, MAX_PATH);
    return std::wstring(win) + L"\\System32\\drivers\\etc\\hosts";
}

bool hosts_redirect_apply() {
    const std::wstring path = hosts_path();
    std::string cur = read_file_a(path);
    if (cur.find(narrow(kEpicHost)) != std::string::npos) {
        log_eos("hosts redirect already present");
        return true;
    }
    // `0.0.0.0 host` both blackholes DNS and routes connect() to loopback.
    std::string line = "0.0.0.0 " + narrow(kEpicHost) + " # " + narrow(kJwksSvc) + "\r\n";
    if (!append_file(path, line)) {
        log_err("hosts append (need admin)");
        return false;
    }
    log_eos("hosts redirect installed: 0.0.0.0 " + narrow(kEpicHost));
    return true;
}

bool hosts_redirect_remove() {
    const std::wstring path = hosts_path();
    std::string cur = read_file_a(path);
    const std::string marker = narrow(kJwksSvc);
    if (cur.find(marker) == std::string::npos) return true;

    std::string out;
    size_t pos = 0;
    while (pos <= cur.size()) {
        size_t eol = cur.find('\n', pos);
        std::string line = cur.substr(pos, (eol == std::string::npos ? cur.size() : eol) - pos);
        if (line.find(marker) == std::string::npos) {
            out += line;
            if (eol != std::string::npos) out += '\n';
        }
        if (eol == std::string::npos) break;
        pos = eol + 1;
    }
    if (!write_file(path, out.data(), out.size())) {
        log_err("hosts rewrite");
        return false;
    }
    log_eos("hosts redirect removed");
    return true;
}

bool hosts_redirect_present() {
    return read_file_a(hosts_path()).find(narrow(kEpicHost)) != std::string::npos;
}

} // namespace recon
