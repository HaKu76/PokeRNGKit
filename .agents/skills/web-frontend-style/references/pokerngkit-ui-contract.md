# PokeRNGKit Fixed UI Contract

Use this profile for every PokeRNGKit product UI change. It is a fixed owner
decision, not a theme menu or a design direction to reopen.

## Product Baseline

```text
Platform: responsive static Web; desktop primary, touch phone supported
Product: operational RNG workspace; a result table is the main scroll region
Foundation: Galar-inspired workbench with diagonal section bands and crisp dividers
Theme: light, dark, and system preference; system is the default and persists locally
Density: standard shell; verified dense RNG workspaces use 30px form controls and compact gaps
Geometry: 5px controls, 8px sections and menus, circular generation icons
Motion: 160-220ms control feedback and 220-300ms drawer/panel transitions; reduced-motion fallback
```

## Shell And Navigation

- Use a crimson and navy top bar with a diagonal division, compact brand, same-line
  Ready status, icon-only theme mode control, and language switcher. Do not show generation/RNG
  Lab eyebrow text or version metadata in the title region.
- Desktop navigation is a `224px` sidebar with a persisted `52px` Rail state.
  Generation icons are `28px`, centered in `36px` desktop rows with `18px` digits.
  Touch rows use at least `44px`. Clicking a generation expands the
  sidebar and its group.
- Show a `36px` desktop search control above grouped navigation. Generation groups start
  collapsed; a query temporarily reveals matching results. Module rows display a
  single label only, without serial numbers, repeated icons, or descriptions.
- Collapsed navigation removes group separators and extra group margins. The
  search cell and generation rows share one centerline and width.
- Use a labelled, focus-managed drawer with scrim on mobile. The desktop Rail must
  never leave an invisible interactive layer over workspace content.

## Surfaces And Controls

- Keep forms and tables opaque. Use small-radius rectangular sections, straight
  dividers and aligned table rows. The page heading uses a diagonal color division.
  Use shadows at overlay boundaries and keep data surfaces flat.
- Use a solid navy selected navigation row with a cyan diagonal end. Mode tabs
  use a filled active segment. Focus may use a `2px` outline. Preserve
  semantic success, warning, error, and information colors without making any of
  them a dominant brand family.
- Treat Gen III Static as the compact RNG workspace reference. Its inputs,
  selectors, multi-select triggers, tabs, and inline action buttons use one `30px`
  height token with compact vertical padding and gaps. On 2026-09-21 the owner
  replaced one-module-at-a-time migration with shared rules and structural batches.
  Use the explicit workspace density marker and semantic layout classes; verify
  representative layouts and remaining entry points before claiming completion.
- `haku-select` and `multi-check-control` must share trigger geometry, text
  truncation, focus/disabled states, and a menu width equal to the visible trigger.
  Long option text truncates or wraps inside that width instead of widening the
  menu beyond its field.
- Panels in one row share their bottom edge through `workspace-panel-row`. Inline
  results use `workspace-inline-panels`; a result scroll region must not force
  adjacent forms into a viewport-sized empty row. Empty tables use a compact
  shared region. Stacked forms and drawing canvases retain their own layout.
- Keep module-only density and layout rules in the owning feature stylesheet.
  Shared controls must not branch on a specific RNG module; pages opt into compact
  geometry through a scoped page marker and local CSS variables. Remove legacy
  global overrides for each module as that module is migrated.
- Do not show artificial sequence labels such as `01`, `02`, `PANEL STATES`, or
  preview-only explanatory eyebrow copy in product workspaces.
- Use the shared input-plus-trigger candidate control for searchable or long
  option lists. It must support pointer choice, Arrow keys, Enter, Escape, and
  a bounded mobile position. When editing an existing module, migrate its native
  selector to this pattern unless native platform selection is materially required.

## Floating Utilities

- Place the compact tool Rail in the lower-right safe area. Secondary commands
  expand upward with equal `44px` controls.
- All tool buttons show one left-side name hint on hover or keyboard focus,
  derived from their accessible names. Avoid duplicate native title hints.
- Center footer content in the available workspace width, accounting for the
  expanded or collapsed desktop navigation.
- On a fine hover pointer, expand on enter and collapse on leave; ordinary mouse
  click does not pin it. On touch, the trigger toggles the actions. Keyboard
  focus keeps actions available without mouse focus pinning the Rail.
- Floating panels open centered, can be dragged from their title bar on desktop,
  and retain scrim, Escape, focus containment, and focus restoration.

## Explicit Exclusions

- No Royal Blueprint fallback, alternative product theme picker, global glass,
  wallpaper, decorative glow, broad blue-purple gradients, or opaque high-contrast
  shadow outlines.
- No density mode that changes only font size. Any density change coordinates
  control height, row height, gaps, panel padding, and touch targets.
- Do not change these rules without an explicit owner decision. Preserve the
  isolated `?demo=hakustyle` route for reviewing the contract independently.
