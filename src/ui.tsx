// ui.tsx - dashboard components for the MergePilot live demo
import React from "react";

export function Header() {
  return <header>MergePilot live demo</header>;
}

// --- status cards ----------------------------------------------------------
export function StatusCards() {
  return <section data-testid="status-cards">status</section>;
}

// --- database panel --------------------------------------------------------
// PLACEHOLDER_UI_DB_PANEL
export function DatabasePanel() {
  return <section data-testid="database">not connected</section>;
}

// --- schedule list ---------------------------------------------------------
export function ScheduleList() {
  return <ul data-testid="schedule" />;
}

// --- merge dashboard -------------------------------------------------------
export function MergeDashboard() {
  return (
    <main data-testid="dashboard">
      <DatabasePanel />
      <ScheduleList />
      <p>Merge sequence ready</p>
    </main>
  );
}

// --- footer ----------------------------------------------------------------
export function Footer() {
  return <footer>MergePilot</footer>;
}
