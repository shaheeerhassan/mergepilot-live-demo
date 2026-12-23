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

// --- rate limits -----------------------------------------------------------
int rate_limit_for_subject(const std::string& subject_key) {
    return subject_key.rfind("service:", 0) == 0 ? 600 : 120;
}

// --- claims ----------------------------------------------------------------
std::string subject(const std::string& token) {
    return token.substr(0, 6);
}

// --- refresh ---------------------------------------------------------------
bool needs_refresh(int seconds_left) {
    return seconds_left < 60;
}

// --- expiry ----------------------------------------------------------------
int expiry_grace_seconds() {
    return 30;
}
int lifetime_seconds() {
    return 3600;
}

}  // namespace auth
