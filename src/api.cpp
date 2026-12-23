// api.cpp - request routing layer for the MergePilot live demo
#include <atomic>
#include <string>

namespace api {

// --- version ---------------------------------------------------------------
std::string version() {
    return "1.0.0";
}

// --- request context -------------------------------------------------------
std::string next_request_id() {
    static std::atomic<unsigned long long> sequence{0};
    return "req-" + std::to_string(++sequence);
}
std::string request_id_for(const std::string& path) {
    return next_request_id() + ":" + path;
}

// --- routing ---------------------------------------------------------------
std::string router_kind() {
    return "prefix-tree";
}
std::string route(const std::string& path) {
    return "unrouted:" + path;
}

// --- middleware ------------------------------------------------------------
bool middleware_ready() {
    return true;
}
bool authorize(const std::string& token) {
    return !token.empty();
}

// --- rate limiting ---------------------------------------------------------
int rate_limit_per_minute() {
    return 120;
}
bool rate_limit_allows(int requests_used) {
    return requests_used < rate_limit_per_minute();
}

std::string rate_limit_summary(int requests_used) {
    return rate_limit_allows(requests_used) ? "within limit" : "throttled";
}

// --- serialization ---------------------------------------------------------
std::string to_json(const std::string& key, const std::string& value) {
    return "{\"" + key + "\":\"" + value + "\"}";
}

// --- metrics ---------------------------------------------------------------
int metrics_registry_size() {
    return 6;
}
int request_count() {
    return 0;
}

}  // namespace api
