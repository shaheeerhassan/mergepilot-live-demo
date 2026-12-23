# MergePilot live demo sandbox

Sandbox repository for the MergePilot Data Structures & Algorithms project demo.

Six pull requests with the same shape as the deck's worked example are opened
against `main`. MergePilot analyzes them through the authenticated GitHub CLI
and squash-merges them in its generated order.

| PR | Branch | Files | Declared prerequisite |
|----|--------|-------|-----------------------|
| #1 | `demo/01-api-router` | `src/api.cpp`, `src/auth.cpp` | — |
| #2 | `demo/02-db-pool` | `src/db.cpp` | Depends on #1 |
| #3 | `demo/03-api-middleware` | `src/api.cpp` | — |
| #4 | `demo/04-ui-database-panel` | `src/db.cpp`, `src/ui.tsx` | Depends on #2, #3 |
| #5 | `demo/05-auth-expiry` | `src/auth.cpp` | — |
| #6 | `demo/06-ui-merge-dashboard` | `src/ui.tsx`, `src/api.cpp`, `src/db.cpp` | Depends on #4, #5 |

## Open demo wave (PRs #7-#16)

The original six PRs above are merged. The next ten PRs stay open so MergePilot
can analyze a fresh dependency graph with stacked branches, explicit body
references, and overlapping files.

| PR | Branch | Base | Files | Declared prerequisite |
|----|--------|------|-------|-----------------------|
| #7 | `demo/07-request-context` | `main` | `src/api.cpp` | - |
| #8 | `demo/08-auth-scopes` | `main` | `src/auth.cpp` | - |
| #9 | `demo/09-statement-cache` | `main` | `src/db.cpp` | Depends on #7 |
| #10 | `demo/10-rate-limit` | `demo/07-request-context` | `src/api.cpp`, `src/auth.cpp` | Depends on #7 |
| #11 | `demo/11-ui-rate-limit` | `demo/10-rate-limit` | `src/ui.tsx`, `src/api.cpp` | Depends on #10 |
| #12 | `demo/12-db-retry` | `demo/09-statement-cache` | `src/db.cpp` | Depends on #9 |
| #13 | `demo/13-refresh-rotation` | `demo/08-auth-scopes` | `src/auth.cpp` | Depends on #8 |
| #14 | `demo/14-migration-checksum` | `main` | `src/db.cpp` | Depends on #9 |
| #15 | `demo/15-dependency-badges` | `main` | `src/ui.tsx` | Depends on #11, #14 |
| #16 | `demo/16-demo-docs` | `main` | `README.md` | Depends on #12, #13, #15 |

Stacked base branches (#10, #11, #12, #13) also carry their parent commits.
The remaining prerequisite links are declared in the PR descriptions.

The source files are toy examples whose placeholder lines are edited in
non-overlapping regions, so every shared-file merge is safe in practice while
still giving the file-level conflict detector real overlaps to report.
