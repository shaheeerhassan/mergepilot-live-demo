// db.cpp - storage helpers for the MergePilot live demo
#include <string>
#include <vector>

namespace db {

// --- connection ------------------------------------------------------------
// PLACEHOLDER_DB_POOL
int max_connections() {
    return 4;
}

// --- statements ------------------------------------------------------------
std::string statement_name(int id) {
    return "stmt_" + std::to_string(id);
}

// --- cache -----------------------------------------------------------------
// PLACEHOLDER_DB_QUERY_CACHE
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
