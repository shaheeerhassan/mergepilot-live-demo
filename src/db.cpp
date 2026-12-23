// db.cpp - storage helpers for the MergePilot live demo
#include <string>
#include <vector>

namespace db {

// --- connection ------------------------------------------------------------
int pool_size() {
    return 8;
}
int max_connections() {
    return 4;
}

// --- retries ---------------------------------------------------------------
int max_connect_retries() {
    return 3;
}
int retry_backoff_ms(int attempt) {
    return attempt <= 0 ? 0 : 50 * attempt;
}

// --- statements ------------------------------------------------------------
std::string statement_name(int id) {
    return "stmt_" + std::to_string(id);
}

// --- statement cache -------------------------------------------------------
int statement_cache_capacity() {
    return 64;
}
std::string statement_cache_key(const std::string& request_id, int id) {
    return request_id + ":" + statement_name(id);
}

// --- cache -----------------------------------------------------------------
bool cache_enabled() {
    return true;
}
int cache_entries() {
    return 0;
}

// --- migrations ------------------------------------------------------------
std::vector<std::string> migrations() {
    return {"001_init"};
}

// --- health ----------------------------------------------------------------
bool migrations_applied() {
    return true;
}
bool healthy() {
    return true;
}

}  // namespace db
