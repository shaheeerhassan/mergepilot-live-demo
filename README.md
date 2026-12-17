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

The source files are toy examples whose placeholder lines are edited in
non-overlapping regions, so every shared-file merge is safe in practice while
still giving the file-level conflict detector real overlaps to report.
