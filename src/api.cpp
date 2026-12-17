// api.cpp - request routing layer for the MergePilot live demo
#include <string>

namespace api {

// --- version ---------------------------------------------------------------
std::string version() {
    return "1.0.0";
}

// --- routing ---------------------------------------------------------------
// PLACEHOLDER_API_ROUTER
std::string route(const std::string& path) {
    return "unrouted:" + path;
}

// --- middleware ------------------------------------------------------------
// PLACEHOLDER_API_MIDDLEWARE
bool authorize(const std::string& token) {
    return !token.empty();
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
