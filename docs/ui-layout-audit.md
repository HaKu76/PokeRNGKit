# 全入口布局与术语源码排查

## 2026-12-08 范围与结果

覆盖 `src/features` 中 87 个具有 Panel 入口的功能目录、88 个面板文件，以及 `src/App.tsx` 内的第三世代 ID 生成器。
逐项读取 JSX 结构、结果容器、空状态、布局 CSS 的高度和响应式规则，记录下表。
这是源码排查，未执行页面、浏览器、测试或构建，不代表页面视觉验收。

- 同行独立面板接入 `workspace-panel-row`，移除九处根网格的顶部对齐，避免只有筛选面板向下延伸。
- 并排结果接入 `workspace-inline-panels`，表格在表单决定的行高内滚动。
- 结果面板、滚动容器、空状态分别采用 `workspace-results`、`workspace-table-scroll`、`workspace-empty-state`。空结果的滚动区为 180px，有数据时使用有界滚动区。
- 六、七代保持设置在上、结果在下；八代配信和孵化移除外壳的视口固定高度。地图、画布和浮窗保留自身边界。
- 宝可病毒采用宽屏三栏、中屏参数与信息同行且结果在下、窄屏单列，避免从其他工具继承布局。
- 第五世代 ID 和定点补齐空状态，纳入同一结果区规则。
- 页面标题、字段、按钮、游戏名和动态表头复用 [界面术语表](glossary.md)；保留技术标识及所有者指定的两项英文。

## 全入口清单

表中的“共享结果”表示已标记结果面板；“同行”表示明确声明面板行；其他入口按其真实内容保持自然高度。
复用入口和全局工具不强行改成 RNG 的三栏结构。

| 功能目录             | 面板                                                                                                                                           | 源码处理                                       |
| -------------------- | ---------------------------------------------------------------------------------------------------------------------------------------------- | ---------------------------------------------- |
| `3dsprofiles`        | [ThreeDsProfilesPanel.tsx](../src/features/3dsprofiles/ThreeDsProfilesPanel.tsx)                                                               | 自然高度工具／信息页，保留浮窗和内容边界       |
| `contributions`      | [ContributionsPanel.tsx](../src/features/contributions/ContributionsPanel.tsx)                                                                 | 自然高度工具／信息页，保留浮窗和内容边界       |
| `egg`                | [Gen3EggPanel.tsx](../src/features/egg/Gen3EggPanel.tsx)                                                                                       | 同行面板；共享结果                             |
| `encounterlookup`    | [EncounterLookupPanel.tsx](../src/features/encounterlookup/EncounterLookupPanel.tsx)                                                           | 自然高度工具／信息页，保留浮窗和内容边界       |
| `gamecube`           | [Gen3GameCubePanel.tsx](../src/features/gamecube/Gen3GameCubePanel.tsx)                                                                        | 同行面板；共享结果                             |
| `gen3painting`       | [Gen3PaintingPanel.tsx](../src/features/gen3painting/Gen3PaintingPanel.tsx)                                                                    | 同行面板                                       |
| `gen3seedtools`      | [Gen3SeedToolsPanel.tsx](../src/features/gen3seedtools/Gen3SeedToolsPanel.tsx)                                                                 | 复用子模块布局                                 |
| `gen3workflow`       | [Gen3WorkflowTipsPanel.tsx](../src/features/gen3workflow/Gen3WorkflowTipsPanel.tsx)                                                            | 自然高度工具／信息页，保留浮窗和内容边界       |
| `gen4advance`        | [Gen4AdvancePanel.tsx](../src/features/gen4advance/Gen4AdvancePanel.tsx)                                                                       | 同行面板；共享结果；共享动态词条               |
| `gen4chainedsid`     | [Gen4ChainedSidPanel.tsx](../src/features/gen4chainedsid/Gen4ChainedSidPanel.tsx)                                                              | 同行面板；共享结果                             |
| `gen4egg`            | [Gen4EggPanel.tsx](../src/features/gen4egg/Gen4EggPanel.tsx)                                                                                   | 同行面板；共享结果                             |
| `gen4event`          | [Gen4EventPanel.tsx](../src/features/gen4event/Gen4EventPanel.tsx)                                                                             | 同行面板；共享结果                             |
| `gen4id`             | [Gen4IdPanel.tsx](../src/features/gen4id/Gen4IdPanel.tsx)                                                                                      | 同行面板；共享结果；共享动态词条               |
| `gen4seedfinder`     | [Gen4SeedFinderPanel.tsx](../src/features/gen4seedfinder/Gen4SeedFinderPanel.tsx)                                                              | 共享结果                                       |
| `gen4seedtotime`     | [Gen4SeedToTimePanel.tsx](../src/features/gen4seedtotime/Gen4SeedToTimePanel.tsx)                                                              | 同行面板；共享结果                             |
| `gen4static`         | [Gen4StaticPanel.tsx](../src/features/gen4static/Gen4StaticPanel.tsx)                                                                          | 同行面板；共享结果                             |
| `gen4swarm`          | [Gen4SwarmPanel.tsx](../src/features/gen4swarm/Gen4SwarmPanel.tsx)                                                                             | 共享结果                                       |
| `gen4wild`           | [Gen4WildPanel.tsx](../src/features/gen4wild/Gen4WildPanel.tsx)                                                                                | 同行面板；共享结果                             |
| `gen5adjacentseeds`  | [Gen5AdjacentSeedsPanel.tsx](../src/features/gen5adjacentseeds/Gen5AdjacentSeedsPanel.tsx)                                                     | 同行面板；共享结果；共享动态词条               |
| `gen5dreamradar`     | [Gen5DreamRadarPanel.tsx](../src/features/gen5dreamradar/Gen5DreamRadarPanel.tsx)                                                              | 同行面板；共享结果                             |
| `gen5egg`            | [Gen5EggPanel.tsx](../src/features/gen5egg/Gen5EggPanel.tsx)                                                                                   | 同行面板；共享结果；共享动态词条               |
| `gen5event`          | [Gen5EventPanel.tsx](../src/features/gen5event/Gen5EventPanel.tsx)                                                                             | 同行面板；共享结果；共享动态词条               |
| `gen5hiddengrotto`   | [Gen5HiddenGrottoPanel.tsx](../src/features/gen5hiddengrotto/Gen5HiddenGrottoPanel.tsx)                                                        | 同行面板；共享结果；共享动态词条               |
| `gen5id`             | [Gen5IdPanel.tsx](../src/features/gen5id/Gen5IdPanel.tsx)                                                                                      | 共享结果                                       |
| `gen5ivcache`        | [Gen5IvCachePanel.tsx](../src/features/gen5ivcache/Gen5IvCachePanel.tsx)                                                                       | 自然高度工具／信息页，保留浮窗和内容边界       |
| `gen5profiles`       | [Gen5ProfilesPanel.tsx](../src/features/gen5profiles/Gen5ProfilesPanel.tsx)                                                                    | 自然高度工具／信息页，保留浮窗和内容边界       |
| `gen5sha1cache`      | [Gen5Sha1CachePanel.tsx](../src/features/gen5sha1cache/Gen5Sha1CachePanel.tsx)                                                                 | 自然高度工具／信息页，保留浮窗和内容边界       |
| `gen5static`         | [Gen5StaticPanel.tsx](../src/features/gen5static/Gen5StaticPanel.tsx)                                                                          | 同行面板；共享结果                             |
| `gen5wild`           | [Gen5WildPanel.tsx](../src/features/gen5wild/Gen5WildPanel.tsx)                                                                                | 同行面板；共享结果                             |
| `gen6bank`           | [Gen6BankPanel.tsx](../src/features/gen6bank/Gen6BankPanel.tsx)                                                                                | 复用子模块布局                                 |
| `gen6dexnav`         | [Gen6DexNavPanel.tsx](../src/features/gen6dexnav/Gen6DexNavPanel.tsx)                                                                          | 共享结果；自然高度表单                         |
| `gen6egg`            | [Gen6EggPanel.tsx](../src/features/gen6egg/Gen6EggPanel.tsx)                                                                                   | 共享结果；自然高度表单；共享动态词条           |
| `gen6event`          | [Gen6EventPanel.tsx](../src/features/gen6event/Gen6EventPanel.tsx)                                                                             | 共享结果；自然高度表单；共享动态词条           |
| `gen6id`             | [Gen6IdPanel.tsx](../src/features/gen6id/Gen6IdPanel.tsx)                                                                                      | 共享结果                                       |
| `gen6mainseed`       | [Gen6MainSeedPanel.tsx](../src/features/gen6mainseed/Gen6MainSeedPanel.tsx)                                                                    | 共享结果；共享动态词条                         |
| `gen6mtseed`         | [Gen6MtSeedPanel.tsx](../src/features/gen6mtseed/Gen6MtSeedPanel.tsx)                                                                          | 共享结果                                       |
| `gen6mtseedtime`     | [Gen6MtSeedTimePanel.tsx](../src/features/gen6mtseedtime/Gen6MtSeedTimePanel.tsx)                                                              | 共享结果                                       |
| `gen6pokeradar`      | [Gen6PokeRadarPanel.tsx](../src/features/gen6pokeradar/Gen6PokeRadarPanel.tsx)                                                                 | 共享结果；自然高度表单；共享动态词条           |
| `gen6stationary`     | [Gen6StationaryPanel.tsx](../src/features/gen6stationary/Gen6StationaryPanel.tsx)                                                              | 共享结果；自然高度表单                         |
| `gen6tinyambush`     | [Gen6TinyAmbushPanel.tsx](../src/features/gen6tinyambush/Gen6TinyAmbushPanel.tsx)                                                              | 共享结果                                       |
| `gen6tinyhoney`      | [Gen6TinyHoneyPanel.tsx](../src/features/gen6tinyhoney/Gen6TinyHoneyPanel.tsx)                                                                 | 共享结果                                       |
| `gen6tinyindex`      | [Gen6TinyIndexPanel.tsx](../src/features/gen6tinyindex/Gen6TinyIndexPanel.tsx)                                                                 | 共享结果                                       |
| `gen6tinyrocksmash`  | [Gen6TinyRockSmashPanel.tsx](../src/features/gen6tinyrocksmash/Gen6TinyRockSmashPanel.tsx)                                                     | 共享结果                                       |
| `gen6tinytimeline`   | [Gen6TinyTimelinePanel.tsx](../src/features/gen6tinytimeline/Gen6TinyTimelinePanel.tsx)                                                        | 共享结果                                       |
| `gen6wild`           | [Gen6WildPanel.tsx](../src/features/gen6wild/Gen6WildPanel.tsx)                                                                                | 共享结果；自然高度表单；共享动态词条           |
| `gen7battletree`     | [Gen7BattleTreePanel.tsx](../src/features/gen7battletree/Gen7BattleTreePanel.tsx)                                                              | 共享结果；自然高度表单；共享动态词条           |
| `gen7egg`            | [Gen7EggPanel.tsx](../src/features/gen7egg/Gen7EggPanel.tsx)                                                                                   | 共享结果；自然高度表单；共享动态词条           |
| `gen7eggseedfinder`  | [Gen7EggSeedFinderPanel.tsx](../src/features/gen7eggseedfinder/Gen7EggSeedFinderPanel.tsx)                                                     | 共享结果；自然高度表单                         |
| `gen7event`          | [Gen7EventPanel.tsx](../src/features/gen7event/Gen7EventPanel.tsx)、[Gen7EventTimePanel.tsx](../src/features/gen7event/Gen7EventTimePanel.tsx) | 共享结果；自然高度表单；共享动态词条           |
| `gen7festivalplaza`  | [Gen7FestivalPlazaPanel.tsx](../src/features/gen7festivalplaza/Gen7FestivalPlazaPanel.tsx)                                                     | 共享结果；自然高度表单；共享动态词条           |
| `gen7id`             | [Gen7IdPanel.tsx](../src/features/gen7id/Gen7IdPanel.tsx)                                                                                      | 同行面板；共享结果；共享动态词条               |
| `gen7idtimefinder`   | [Gen7IdTimePanel.tsx](../src/features/gen7idtimefinder/Gen7IdTimePanel.tsx)                                                                    | 自然高度工具／信息页，保留浮窗和内容边界       |
| `gen7main`           | [Gen7MainPanel.tsx](../src/features/gen7main/Gen7MainPanel.tsx)                                                                                | 共享结果；自然高度表单                         |
| `gen7sos`            | [Gen7SosPanel.tsx](../src/features/gen7sos/Gen7SosPanel.tsx)                                                                                   | 共享结果；自然高度表单；共享动态词条           |
| `gen7stationary`     | [Gen7StationaryPanel.tsx](../src/features/gen7stationary/Gen7StationaryPanel.tsx)                                                              | 共享结果；自然高度表单；共享动态词条           |
| `gen7wild`           | [Gen7WildPanel.tsx](../src/features/gen7wild/Gen7WildPanel.tsx)                                                                                | 共享结果；自然高度表单；共享动态词条           |
| `gen7wildtimefinder` | [Gen7WildTimePanel.tsx](../src/features/gen7wildtimefinder/Gen7WildTimePanel.tsx)                                                              | 自然高度工具／信息页，保留浮窗和内容边界       |
| `gen8denmap`         | [Gen8DenMapPanel.tsx](../src/features/gen8denmap/Gen8DenMapPanel.tsx)                                                                          | 画布保留专用尺寸                               |
| `gen8egg`            | [Gen8EggPanel.tsx](../src/features/gen8egg/Gen8EggPanel.tsx)                                                                                   | 同行面板；共享结果                             |
| `gen8event`          | [Gen8EventPanel.tsx](../src/features/gen8event/Gen8EventPanel.tsx)                                                                             | 同行面板；共享结果                             |
| `gen8id`             | [Gen8IdPanel.tsx](../src/features/gen8id/Gen8IdPanel.tsx)                                                                                      | 同行面板；共享结果                             |
| `gen8profiles`       | [Gen8ProfilesPanel.tsx](../src/features/gen8profiles/Gen8ProfilesPanel.tsx)                                                                    | 自然高度工具／信息页，保留浮窗和内容边界       |
| `gen8raids`          | [Gen8RaidsPanel.tsx](../src/features/gen8raids/Gen8RaidsPanel.tsx)                                                                             | 同行面板；共享结果                             |
| `gen8static`         | [Gen8StaticPanel.tsx](../src/features/gen8static/Gen8StaticPanel.tsx)                                                                          | 同行面板；共享结果                             |
| `gen8underground`    | [Gen8UndergroundPanel.tsx](../src/features/gen8underground/Gen8UndergroundPanel.tsx)                                                           | 同行面板；共享结果                             |
| `gen8wild`           | [Gen8WildPanel.tsx](../src/features/gen8wild/Gen8WildPanel.tsx)                                                                                | 同行面板；共享结果；共享动态词条               |
| `id`                 | [Gen3IdSearcherPanel.tsx](../src/features/id/Gen3IdSearcherPanel.tsx)                                                                          | 同行面板；共享结果；共享动态词条               |
| `initialseed`        | [Gen3InitialSeedPanel.tsx](../src/features/initialseed/Gen3InitialSeedPanel.tsx)                                                               | 同行面板；共享结果                             |
| `ivtools`            | [IvToolsPanel.tsx](../src/features/ivtools/IvToolsPanel.tsx)                                                                                   | 自然高度工具／信息页，保留浮窗和内容边界       |
| `ivtopid`            | [Gen3IvToPidPanel.tsx](../src/features/ivtopid/Gen3IvToPidPanel.tsx)                                                                           | 共享结果                                       |
| `jirachiadvancer`    | [Gen3JirachiAdvancerPanel.tsx](../src/features/jirachiadvancer/Gen3JirachiAdvancerPanel.tsx)                                                   | 共享结果                                       |
| `keybv`              | [KeyBvPanel.tsx](../src/features/keybv/KeyBvPanel.tsx)                                                                                         | 自然高度工具／信息页，保留浮窗和内容边界       |
| `miscrng`            | [MiscRngPanel.tsx](../src/features/miscrng/MiscRngPanel.tsx)                                                                                   | 共享结果；共享动态词条                         |
| `ngcseed`            | [Gen3NgcSeedPanel.tsx](../src/features/ngcseed/Gen3NgcSeedPanel.tsx)                                                                           | 共享结果；共享动态词条                         |
| `pidtoiv`            | [Gen3PidToIvPanel.tsx](../src/features/pidtoiv/Gen3PidToIvPanel.tsx)                                                                           | 共享结果                                       |
| `pokerusfinder`      | [PokerusFinderPanel.tsx](../src/features/pokerusfinder/PokerusFinderPanel.tsx)                                                                 | 同行面板；共享结果                             |
| `pokespot`           | [Gen3PokeSpotPanel.tsx](../src/features/pokespot/Gen3PokeSpotPanel.tsx)                                                                        | 同行面板；共享结果；自然高度表单；共享动态词条 |
| `profiles`           | [UnifiedProfilePanel.tsx](../src/features/profiles/UnifiedProfilePanel.tsx)                                                                    | 复用子模块布局                                 |
| `researcher`         | [ResearcherPanel.tsx](../src/features/researcher/ResearcherPanel.tsx)                                                                          | 共享结果                                       |
| `saveinfo`           | [SaveInfoPanel.tsx](../src/features/saveinfo/SaveInfoPanel.tsx)                                                                                | 共享动态词条                                   |
| `seedtotime`         | [Gen3SeedToTimePanel.tsx](../src/features/seedtotime/Gen3SeedToTimePanel.tsx)                                                                  | 共享结果                                       |
| `shared`             | [FloatingToolPanel.tsx](../src/features/shared/FloatingToolPanel.tsx)                                                                          | 自然高度工具／信息页，保留浮窗和内容边界       |
| `spindapainter`      | [Gen3SpindaPainterPanel.tsx](../src/features/spindapainter/Gen3SpindaPainterPanel.tsx)                                                         | 画布保留专用尺寸                               |
| `sponsorship`        | [SponsorshipPanel.tsx](../src/features/sponsorship/SponsorshipPanel.tsx)                                                                       | 自然高度工具／信息页，保留浮窗和内容边界       |
| `static`             | [Gen3StaticPanel.tsx](../src/features/static/Gen3StaticPanel.tsx)                                                                              | 同行面板；共享结果                             |
| `tsvlist`            | [TsvListPanel.tsx](../src/features/tsvlist/TsvListPanel.tsx)                                                                                   | 自然高度工具／信息页，保留浮窗和内容边界       |
| `wild`               | [Gen3WildPanel.tsx](../src/features/wild/Gen3WildPanel.tsx)                                                                                    | 同行面板；共享结果                             |
| `App.tsx`            | 第三世代 ID 生成器                                                                                                                             | 共享同行与结果布局；沿用已修正的页脚、工具提示 |

## 后续页面核验

待所有者恢复授权后，使用外部 Chrome 或 Edge 检查已部署页面。代表入口包括第三世代 ID、宝可病毒三个模式、
宝可地点、第五世代定点、第六／七世代设置页、第八世代配信和孵化，以及地图和全局工具。
检查窄屏与展开／收起侧栏、长标签、空结果与大量结果；源码覆盖不能替代这些观察。
