// auth.cpp - token helpers for the MergePilot live demo
#include <string>

namespace auth {

// --- guard -----------------------------------------------------------------
bool guard_enabled() {
    return true;
}
bool looks_like_token(const std::string& token) {
    return token.size() > 8;
}

// --- claims ----------------------------------------------------------------
std::string subject(const std::string& token) {
    return token.substr(0, 6);
}

// --- scopes ----------------------------------------------------------------
bool has_scope(const std::string& token, const std::string& scope) {
    if (token.empty() || scope.empty()) {
        return false;
    }
    return token.rfind("svc:", 0) == 0;
}
std::string scope_summary(const std::string& token) {
    return has_scope(token, "read") ? "read,write" : "read";
}

// --- refresh ---------------------------------------------------------------
bool needs_refresh(int seconds_left) {
    return seconds_left < 60;
}

int refresh_window_seconds() {
    return 300;
}
bool should_rotate_refresh(int seconds_left) {
    return seconds_left < refresh_window_seconds();
}

// --- expiry ----------------------------------------------------------------
int expiry_grace_seconds() {
    return 30;
}
int lifetime_seconds() {
    return 3600;
}

}  // namespace auth
