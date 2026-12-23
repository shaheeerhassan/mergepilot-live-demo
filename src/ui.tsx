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
export function DatabasePanel() {
  return (
    <section data-testid="database">
      <strong>Database</strong>
      <span>8 pooled connections · cache on</span>
    </section>
  );
}

// --- schedule list ---------------------------------------------------------
export type ScheduleEntry = {
  id: number;
  dependsOn: number[];
};

export function DependencyBadges({ dependsOn }: { dependsOn: number[] }) {
  if (dependsOn.length === 0) {
    return <span data-testid="badges">no dependencies</span>;
  }
  return (
    <span data-testid="badges">
      {dependsOn.map((id) => `#${id}`).join(", ")}
    </span>
  );
}

export function ScheduleList({ entries = [] }: { entries?: ScheduleEntry[] }) {
  return (
    <ul data-testid="schedule">
      {entries.map((entry) => (
        <li key={entry.id}>
          #{entry.id} <DependencyBadges dependsOn={entry.dependsOn} />
        </li>
      ))}
    </ul>
  );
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
