# 界面术语表

PokeFinder 模块按 v4.4.2 对应的 Form、Model 和 `Form/i18n/PokeFinder_zh.ts` 核对。简体中文按同一上下文的完整译文填写。2026-12-08 所有者允许补译未译词条，并统一中文用词。已有上游正式译文优先，补译复用下表和共享词条；游戏专用含义不确定时向所有者确认。宝可梦与地点名称分别取自该世代的语言资源。

## 宝可地点

| 英文                      | 简体中文界面             | 来源或用法                               |
| ------------------------- | ------------------------ | ---------------------------------------- |
| PokeSpot                  | 宝可地点                 | 模块标题                                 |
| RNG Info                  | 乱数信息                 | 参数区标题                               |
| Settings                  | 设置                     | 设置区标题                               |
| Location                  | 地点                     | PokeSpot 的地点下拉框                    |
| Pokémon                   | 宝可梦                   | 物种下拉框                               |
| Filters                   | 筛选项                   | 筛选区标题                               |
| Generate                  | 生成                     | 运行按钮                                 |
| Seed (Food / Encounter)   | Seed（Food / Encounter） | 两列依次是 Food 和 Encounter             |
| Food Advances             | Food Advances            | 所有者确认保留英文，适用于输入组与结果表 |
| Encounter Advances        | Encounter Advances       | 所有者确认保留英文，适用于输入组与结果表 |
| Offset (Food / Encounter) | 偏移（Food / Encounter） | 两列依次是 Food 和 Encounter             |
| Slot                      | 槽位                     | 结果表；Encounter Slot 使用上游已有译名  |

| 地点编号 | 英文            | 简体中文     | 日文                 |
| -------- | --------------- | ------------ | -------------------- |
| 0        | Rock Poke Spot  | 岩石宝可场所 | いわポケスポット     |
| 1        | Oasis Poke Spot | 绿洲宝可场所 | オアシスポケスポット |
| 2        | Cave Poke Spot  | 洞窟宝可场所 | どうくつポケスポット |

地点编号和译名来自 `Core/Resources/i18n/<lang>/gales_<lang>.txt`。

## 通用术语

| 英文                                                 | 简体中文界面                           | 用法                               |
| ---------------------------------------------------- | -------------------------------------- | ---------------------------------- |
| Generator / Searcher                                 | 生成器 / 检索器                        | 模式选项                           |
| Initial Advances / Max Advances                      | 初始帧 / 最大帧数                      | 上游同名控件                       |
| Lead                                                 | 队首                                   | 队首宝可梦效果                     |
| IVs / Stats                                          | 个体值 / 能力值                        | 按当前表头的数据类型区分           |
| Hidden Power                                         | 觉醒力量                               | 属性筛选与招式名称                 |
| Perfect IV Value / Perfect IV Count                  | 完美个体值 / 完美个体数                | 本项目共享筛选，从 3DSRNGTool 继承 |
| Read Save                                            | 读取存档                               | 本项目的工具入口                   |
| Ready / Calculating / Completed / Cancelled / Failed | 就绪 / 计算中 / 已完成 / 已取消 / 失败 | 本项目共享运行状态                 |
| TID / SID / TSV / TRV / PID / EC / HP                | 保留缩写                               | 通用标识与属性名                   |

## 补译与复用规则

Frame / Frames 使用“帧 / 帧数”，Advance 使用“帧数”，初始帧与最大帧数沿用上游。
Offset 使用“偏移”，Search 使用“检索”，IVs 使用“个体值”。同一英文有不同上下文时保留已有正式译文。
例如 KeyBV 的 Slot 表示队伍位置，不替换为遇敌槽位。

参考 [Pokemon RNG](https://www.pokemonrng.com/) 的中文用词和工具表单组织；核对本地 PokemonRNGGuides 的
`src/translations/zh.ts`、`formFieldTable.tsx` 与结果表实现。参考项目同样有未译条目，Generate 仍沿用 PokeFinder 的“生成”。

`src/i18n.ts` 是各语言显示文本来源，`src/features/shared/controlLabels.ts` 将英文源标签映射到共享 i18n 键，
供动态表头和控件复用。下表记录本轮补译与接入的完整映射。原有正式译文不会因为补译而改写。

| 英文源标签                                                            | 简体中文                                 | i18n 键                                                         |
| --------------------------------------------------------------------- | ---------------------------------------- | --------------------------------------------------------------- |
| Form                                                                  | 形态                                     | `form`                                                          |
| Frame                                                                 | 帧                                       | `gen6IdFrame`                                                   |
| Frames                                                                | 帧数                                     | `gen6StationaryFrames`                                          |
| Advance                                                               | 帧数                                     | `advance`                                                       |
| Advances                                                              | 帧数                                     | `gen8IdAdvances`                                                |
| Offset                                                                | 偏移                                     | `offset`                                                        |
| Slot                                                                  | 槽位                                     | `slot`                                                          |
| Slots                                                                 | 槽位                                     | `controlTermSlots`                                              |
| Index                                                                 | 索引                                     | `gen6TinyHoneyIndex`                                            |
| Starting Index                                                        | 起始索引                                 | `gen7BattleTreeStartingFrame`                                   |
| Mark                                                                  | 标记                                     | `gen7WildMark`                                                  |
| Real Time                                                             | 实时时间                                 | `gen7FestivalPlazaTime`                                         |
| Realtime                                                              | 实时时间                                 | `gen7StationaryRealtime`                                        |
| Initial Frame                                                         | 初始帧                                   | `gen7EggInitialFrame`                                           |
| Max Frame                                                             | 最大帧数                                 | `gen7EggMaxFrame`                                               |
| Min Index                                                             | 最小索引                                 | `gen6TinyIndexMinIndex`                                         |
| Max Index                                                             | 最大索引                                 | `gen6TinyIndexMaxIndex`                                         |
| Month                                                                 | 月份                                     | `gen6TinyIndexMonth`                                            |
| Date                                                                  | 日期                                     | `pokerusDate`                                                   |
| Hour                                                                  | 小时                                     | `hour`                                                          |
| Minute                                                                | 分钟                                     | `pokerusMinute`                                                 |
| Second                                                                | 秒数                                     | `second`                                                        |
| Date/Time                                                             | 日期/时间                                | `gen7TimeDate`                                                  |
| Start Date/Time                                                       | 开始日期/时间                            | `gen7TimeStart`                                                 |
| End Date/Time                                                         | 结束日期/时间                            | `gen7TimeEnd`                                                   |
| Config                                                                | 设置                                     | `pokerusFinderConfig`                                           |
| Search                                                                | 检索                                     | `search`                                                        |
| Game                                                                  | 游戏                                     | `game`                                                          |
| Close                                                                 | 关闭                                     | `close`                                                         |
| Next                                                                  | 下一个                                   | `next`                                                          |
| Previous                                                              | 上一个                                   | `previous`                                                      |
| Collapse                                                              | 收起                                     | `collapse`                                                      |
| Expand                                                                | 展开                                     | `expand`                                                        |
| Open Modules                                                          | 展开模块菜单                             | `openModules`                                                   |
| Close Modules                                                         | 收起模块菜单                             | `closeModules`                                                  |
| Light                                                                 | 浅色                                     | `themeLight`                                                    |
| Dark                                                                  | 深色                                     | `themeDark`                                                     |
| Export                                                                | 导出                                     | `exportProfiles`                                                |
| Clear Profiles                                                        | 清空存档信息                             | `clearProfiles`                                                 |
| Select All                                                            | 全选                                     | `gen8WildSelectAll`                                             |
| Select None                                                           | 全不选                                   | `gen8WildSelectNone`                                            |
| Max Results                                                           | 最大结果数                               | `maxResults`                                                    |
| Workers                                                               | Worker 数                                | `workers`                                                       |
| Invalid selection                                                     | 无效选择                                 | `gen4InvalidSelection`                                          |
| Select a valid row                                                    | 请选择有效行                             | `gen4SelectValidRow`                                            |
| Calls                                                                 | 通话                                     | `calls`                                                         |
| Roamer Map                                                            | 游走地图                                 | `roamerMap`                                                     |
| Target Seed                                                           | 目标Seed                                 | `targetSeed`                                                    |
| Initial Seed                                                          | 初始Seed                                 | `pokerusInitialSeed`                                            |
| Minimum Seed                                                          | 最小Seed                                 | `gen7EggSeedFinderMinimumSeed`                                  |
| Maximum Seed                                                          | 最大Seed                                 | `gen7EggSeedFinderMaximumSeed`                                  |
| Main Seed                                                             | 主Seed                                   | `gen6EggMainSeed`                                               |
| Tiny Seed                                                             | TinyMT Seed                              | `gen6WildTinySeed`                                              |
| Gen III                                                               | 第三世代                                 | `pokerusGen3`                                                   |
| Gen IV DP                                                             | 第四世代 钻石／珍珠                      | `pokerusDp`                                                     |
| Gen IV PtHGSS                                                         | 第四世代 白金／心金／魂银                | `pokerusPtHgss`                                                 |
| RS IDs                                                                | 红宝石／蓝宝石 ID                        | `rsIds`                                                         |
| Tips                                                                  | 操作提示                                 | `gen3WorkflowTitle`                                             |
| Apply Range                                                           | 应用范围                                 | `ivToolsApplyRange`                                             |
| Applied                                                               | 已应用                                   | `ivToolsApplied`                                                |
| Saved                                                                 | 已保存                                   | `ivToolsSaved`                                                  |
| Invalid IV template                                                   | 无效的个体值模板                         | `ivToolsInvalidTemplate`                                        |
| IV Tools                                                              | 个体值工具                               | `ivToolsModule`                                                 |
| IV Range                                                              | 个体值范围                               | `controlTermIVRange`                                            |
| IV Template                                                           | 个体值模板                               | `controlTermIVTemplate`                                         |
| Template                                                              | 模板                                     | `controlTermTemplate`                                           |
| Add                                                                   | 新增                                     | `controlTermAdd`                                                |
| Save                                                                  | 保存                                     | `tsvListSave`                                                   |
| Remove                                                                | 删除                                     | `ngcRemove`                                                     |
| Set as Male                                                           | 设为雄性亲代                             | `controlTermSetAsMale`                                          |
| Set as Female                                                         | 设为雌性亲代                             | `controlTermSetAsFemale`                                        |
| Advance Finder                                                        | 帧数查询                                 | `gen4AdvanceModule`                                             |
| Adjacent Seeds                                                        | 相邻Seed                                 | `gen5AdjacentSeedsModule`                                       |
| IV Cache Finder                                                       | 个体值缓存查询                           | `gen5IvCacheModule`                                             |
| SHA1 Cache Finder                                                     | SHA1 缓存查询                            | `gen5Sha1CacheModule`                                           |
| Dream Radar                                                           | AR搜寻器乱数                             | `gen5DreamRadarModule`                                          |
| Gen 8 Raids                                                           | 第八世代团体战乱数                       | `gen8RaidsEngine`                                               |
| Den                                                                   | 巢穴                                     | `gen8RaidsDen`                                                  |
| IV Count                                                              | 完美个体数                               | `gen8EventIvCount`                                              |
| Replacement                                                           | 替换                                     | `gen4WildReplacement`                                           |
| Levels                                                                | 等级                                     | `gen8WildLevels`                                                |
| Level                                                                 | 等级                                     | `level`                                                         |
| Non Shadow Locks                                                      | 非暗黑宝可梦锁定                         | `nonShadowLocks`                                                |
| Shadow Locks                                                          | 暗黑宝可梦锁定                           | `shadowLocks`                                                   |
| First Shadow Unset                                                    | 首只暗黑宝可梦未设置                     | `firstShadowUnset`                                              |
| Max actions                                                           | 最大操作数                               | `jirachiMaxActions`                                             |
| Target is outside of specified advance range                          | 目标超出指定帧数范围                     | `jirachiOutsideRange`                                           |
| Target seed is unobtainable                                           | 无法到达目标Seed                         | `jirachiUnobtainable`                                           |
| %1: Reload menu                                                       | %1：重新载入菜单                         | `jirachiReloadMenu`                                             |
| %1: Reject Jirachi                                                    | %1：拒绝基拉祈                           | `jirachiReject`                                                 |
| %1: Special Cutscene                                                  | %1：特殊过场动画                         | `jirachiSpecialCutscene`                                        |
| %1: Accept Jirachi                                                    | %1：接受基拉祈                           | `jirachiAccept`                                                 |
| Swarm RNG                                                             | 大量出现乱数                             | `gen4SwarmModule`                                               |
| SWARM RNG                                                             | 大量出现乱数                             | `gen4SwarmEngine`                                               |
| Swarm mode                                                            | 大量出现模式                             | `gen4SwarmMode`                                                 |
| Find advances                                                         | 查询帧数                                 | `gen4SwarmAdvances`                                             |
| Find encounter seed                                                   | 查询遇敌Seed                             | `gen4SwarmSeedSearch`                                           |
| Target encounter                                                      | 目标遭遇类型                             | `gen4SwarmTarget`                                               |
| MT Advances                                                           | MT 帧数                                  | `gen4SwarmMtAdvances`                                           |
| Encounter                                                             | 遭遇类型                                 | `gen8WildEncounter`                                             |
| No matching swarm results                                             | 没有匹配的大量出现结果                   | `emptyGen4Swarm`                                                |
| Target Advance                                                        | 目标帧数                                 | `gen4SwarmTargetAdvance`                                        |
| Current Advance                                                       | 当前帧数                                 | `gen4SwarmCurrentAdvance`                                       |
| Remaining                                                             | 剩余帧数                                 | `gen4SwarmRemaining`                                            |
| Check the Gen IV Swarm inputs and target.                             | 请检查第四世代大量出现的输入参数和目标。 | `invalidGen4SwarmInput`                                         |
| Parent were swapped to match the game                                 | 已按游戏规则交换双亲顺序                 | `gen8EggParentsReorderedMessage`                                |
| No Gen 8 Egg results                                                  | 暂无第八世代孵化结果                     | `emptyGen8Egg`                                                  |
| No Gen 8 Raids results                                                | 暂无第八世代团体战结果                   | `emptyGen8Raids`                                                |
| Profile Calibrator                                                    | 存档信息校准                             | `threeDsProfilesCalibrator`                                     |
| Base Tick                                                             | 基础 Tick                                | `threeDsProfilesCalibratorBaseTick`                             |
| Base Offset                                                           | 基础偏移                                 | `threeDsProfilesCalibratorBaseOffset`                           |
| Tick Range +/-                                                        | Tick 范围 ±                              | `threeDsProfilesCalibratorTickRange`                            |
| Offset Range +/-                                                      | 偏移范围 ±                               | `threeDsProfilesCalibratorOffsetRange`                          |
| Create profile from parameters                                        | 用当前参数创建存档信息                   | `threeDsProfilesCalibratorCreate`                               |
| No calibration matches.                                               | 没有匹配的校准结果。                     | `threeDsProfilesCalibratorNoResults`                            |
| Open on Startup                                                       | 启动时打开                               | `gen7MainStartup`                                               |
| Time Calculator                                                       | 时间计算器                               | `gen7MainTimeCalculator`                                        |
| Fidget                                                                | 小动作                                   | `gen7MainFidget`                                                |
| Raining                                                               | 下雨                                     | `gen7MainRaining`                                               |
| Egg                                                                   | 蛋                                       | `gen6EventEgg`                                                  |
| Time Finder Settings                                                  | 时间查询设置                             | `gen7TimeSetup`                                                 |
| Custom                                                                | 自定义                                   | `gen7StationaryCustom`                                          |
| Custom Encounter                                                      | 自定义遭遇                               | `gen7StationaryCustomEncounter`                                 |
| Hidden Ability                                                        | 隐藏特性                                 | `gen6WildHiddenAbility`                                         |
| Boost                                                                 | 加成                                     | `gen6PokeRadarBoost`                                            |
| Egg Handling                                                          | 蛋处理方式                               | `gen6EggAcceptMode`                                             |
| Current                                                               | 当前                                     | `gen6EggCurrent`                                                |
| Nature Parent                                                         | 性格亲代                                 | `gen6EggNatureParent`                                           |
| Parent Nature                                                         | 亲代性格                                 | `gen7EggNatureParent`                                           |
| Egg Results                                                           | 孵化结果                                 | `gen6EggResults`                                                |
| Minimum Egg                                                           | 最少蛋数                                 | `gen7EggMinimumEgg`                                             |
| Maximum Egg                                                           | 最多蛋数                                 | `gen7EggMaximumEgg`                                             |
| Action                                                                | 操作                                     | `gen7EggAction`                                                 |
| Default                                                               | 默认                                     | `gen7WildTriggerDefault`                                        |
| Step                                                                  | 步数                                     | `gen7WildTriggerStep`                                           |
| Blink Only                                                            | 仅眨眼                                   | `gen7WildBlinkOnly`                                             |
| Common                                                                | 常见                                     | `gen6WildItemCommon`                                            |
| Rare                                                                  | 稀有                                     | `gen8RaidsRare`                                                 |
| Special                                                               | 特殊                                     | `gen7WildSpecial`                                               |
| Index Filter                                                          | 索引筛选                                 | `gen6TinyIndexIndexFilter`                                      |
| Tiny State Filter                                                     | TinyMT 状态筛选                          | `gen6TinyIndexStateFilter`                                      |
| Regular Expression                                                    | 正则表达式                               | `gen6IdRegularExpression`                                       |
| Tiny State                                                            | TinyMT 状态                              | `gen6TinyIndexState`                                            |
| Battle Advances                                                       | 战斗帧数                                 | `gen4WildBattleAdvances`                                        |
| Bike                                                                  | 自行车                                   | `wildBike`                                                      |
| Black Flute                                                           | 黑色玻璃哨                               | `wildBlackFlute`                                                |
| White Flute                                                           | 白色玻璃哨                               | `wildWhiteFlute`                                                |
| Cleanse Tag                                                           | 洁净之符                                 | `wildCleanseTag`                                                |
| Click holding ctrl to reset                                           | 按住 Ctrl 点击可重置                     | `checkListResetHint`                                            |
| Altform                                                               | 其他形态                                 | `altForm`                                                       |
| Next level may not be completely accurate without specifying a nature | 未指定性格时，下一级结果可能不完全准确   | `nextLevelNotice`                                               |
| Please select a single encounter slot for Poke Radar                  | 宝可追踪搜索请选择一个遇敌槽位           | `gen4WildPokeRadarSingleSlot`                                   |
| Please select a single encounter slot for Honey Tree                  | 甜甜蜜树搜索请选择一个遇敌槽位           | `gen4WildHoneyTreeSingleSlot`                                   |
| This search needs at least one IV at 31                               | 此搜索至少需要一项个体值为 31            | `gen4WildFlawlessIvRequired`                                    |
| Top Left HP                                                           | 左上 HP                                  | `ngcTopLeftHp`                                                  |
| Top Right HP                                                          | 右上 HP                                  | `ngcTopRightHp`                                                 |
| Bottom Left HP                                                        | 左下 HP                                  | `ngcBottomLeftHp`                                               |
| Bottom Right HP                                                       | 右下 HP                                  | `ngcBottomRightHp`                                              |
| Round #{{count}}                                                      | 第 {{count}} 轮                          | `ngcRound`                                                      |
| Gales Precalc                                                         | XD 预计算                                | `ngcGalesPrecalc`                                               |
| Colo Precalc                                                          | 竞技场预计算                             | `ngcColoPrecalc`                                                |
| An invalid Precalc file was provided. Please try again.               | 预计算文件无效，请重新选择。             | `ngcInvalidPrecalc`                                             |
| You must have at least 10 entries                                     | 至少需要 10 条记录                       | `ngcMinimumChannelInputs`                                       |
| Back Seed (FRLG / RSE)                                                | 前一个Seed（FRLG / RSE）                 | `frlgBackSeed`                                                  |
| Seed (Held)                                                           | Seed（产蛋）                             | `gen4EggSeedHeld`                                               |
| Seed (Pickup)                                                         | Seed（领蛋）                             | `gen4EggSeedPickup`                                             |
| Held Advances Initial                                                 | 产蛋初始帧                               | `gen4EggHeldInitial`                                            |
| Held Advances Maximum                                                 | 产蛋最大帧数                             | `gen4EggHeldMaximum`                                            |
| Pickup Advances Initial                                               | 领蛋初始帧                               | `gen4EggPickupInitial`                                          |
| Pickup Advances Maximum                                               | 领蛋最大帧数                             | `gen4EggPickupMaximum`                                          |
| Offset (Held)                                                         | 偏移（产蛋）                             | `gen4EggOffsetHeld`                                             |
| Offset (Pickup)                                                       | 偏移（领蛋）                             | `gen4EggOffsetPickup`                                           |
| Delay Minimum                                                         | 最小Delay                                | `gen4EggDelayMinimum`                                           |
| Delay Maximum                                                         | 最大Delay                                | `gen4EggDelayMaximum`                                           |
| Calculate Poketch                                                     | 计算宝可表操作                           | `gen4EggCalculatePoketch`                                       |
| Poketch Taps                                                          | 宝可表点击次数                           | `gen4EggPoketchTaps`                                            |
| Happiness Application Double Taps: {{count}}                          | 亲密度检查应用双击次数：{{count}}        | `gen4EggHappinessDoubleTaps`                                    |
| Coin Flip Application Taps: {{count}}                                 | 抛硬币应用点击次数：{{count}}            | `gen4EggCoinFlipTaps`                                           |
| Do not switch to the happiness application at all                     | 不要切换到亲密度检查应用                 | `gen4EggPoketchDoNotSwitch`                                     |
| Switch to the happiness application once but do not click             | 切换到亲密度检查应用一次，但不要点击     | `gen4EggPoketchSwitchOnce`                                      |
| Nature                                                                | 性格                                     | `nature`                                                        |
| Ability                                                               | 特性                                     | `ability`                                                       |
| Gender Ratio                                                          | 性别比                                   | `gen6EggGenderRatio`                                            |
| IVs                                                                   | 个体值                                   | `ivs`                                                           |
| Min                                                                   | 最小                                     | `minimum`                                                       |
| Max                                                                   | 最大                                     | `maximum`                                                       |
| Rand#                                                                 | 乱数值                                   | `gen6IdRandom`                                                  |
| Random                                                                | 随机                                     | `gen8EventRandom`                                               |
| Sync                                                                  | 同步                                     | `gen6TinyHoneySync`                                             |
| Item                                                                  | 道具                                     | `eggItem`                                                       |
| Flute                                                                 | 笛子                                     | `gen6WildFlute`                                                 |
| Perfect IV Value                                                      | 完美个体值                               | `perfectIvValue`                                                |
| Perfect IV Count                                                      | 完美个体数                               | `perfectIvCount`                                                |
| Weather                                                               | 天气                                     | `gen7SosWeather`                                                |
| Height                                                                | 身高                                     | `gen8WildHeight`                                                |
| Weight                                                                | 体重                                     | `gen8WildWeight`                                                |
| Atk                                                                   | 攻击                                     | `ivToPidAtk`                                                    |
| Def                                                                   | 防御                                     | `ivToPidDef`                                                    |
| SpA                                                                   | 特攻                                     | `ivToPidSpa`                                                    |
| SpD                                                                   | 特防                                     | `ivToPidSpd`                                                    |
| Spe                                                                   | 速度                                     | `ivToPidSpe`                                                    |
| Copy                                                                  | 复制                                     | `controlTermCopy`                                               |
| Version                                                               | 版本                                     | `profileVersion`                                                |
| GameVersion                                                           | 游戏版本                                 | `gen6GameVersion`                                               |
| Omega Ruby                                                            | 欧米伽红宝石                             | `controlTermOmegaRuby`                                          |
| Alpha Sapphire                                                        | 阿尔法蓝宝石                             | `controlTermAlphaSapphire`                                      |
| Victory Road                                                          | 冠军之路                                 | `controlTermVictoryRoad`                                        |
| Grass                                                                 | 草丛                                     | `wildGrass`                                                     |
| Tall Grass                                                            | 高草丛                                   | `controlTermTallGrass`                                          |
| Surf                                                                  | 冲浪                                     | `controlTermSurf`                                               |
| Charm                                                                 | 闪耀护符                                 | `controlTermCharm`                                              |
| Shiny Charm?                                                          | 闪耀护符                                 | `controlTermShinyCharm`                                         |
| Species                                                               | 图鉴编号                                 | `species`                                                       |
| Needles                                                               | 指针                                     | `controlTermNeedles`                                            |
| Jump to Advance                                                       | 跳转到帧数                               | `controlTermJumpToAdvance`                                      |
| Target Painting Timer                                                 | 画作计时器目标                           | `gen3PaintingModule`                                            |
| Calibration + Offset                                                  | 校准 + 偏移                              | `controlTermCalibrationOffset`                                  |
| Initial IV Advances                                                   | 个体值初始帧                             | `controlTermInitialIVAdvances`                                  |
| Max IV Advances                                                       | 个体值最大帧数                           | `controlTermMaxIVAdvances`                                      |
| Preview Mode                                                          | 预览模式                                 | `controlTermPreviewMode`                                        |
| Chatot Pitches                                                        | 聒噪鸟音调                               | `controlTermChatotPitches`                                      |
| Save Needles                                                          | 保存指针                                 | `controlTermSaveNeedles`                                        |
| Roamer                                                                | 游走宝可梦                               | `controlTermRoamer`                                             |
| Seconds +/-                                                           | 秒数 ±                                   | `controlTermSeconds`                                            |
| Wild / Static / Grotto                                                | 野生／定点／隐藏洞穴                     | `controlTermWildStaticGrotto`                                   |
| Gender of selected parents are not compatible for breeding            | 所选亲代的性别无法进行繁殖               | `controlTermGenderOfSelectedParentsAreNotCompatibleForBreeding` |
| Result limit reached.                                                 | 已达到结果数量上限。                     | `controlTermResultLimitReached`                                 |
| ID Filter                                                             | ID 筛选                                  | `controlTermIDFilter`                                           |
| IDFilters                                                             | ID 筛选                                  | `controlTermIDFilters`                                          |
| Forced Shiny                                                          | 必定异色                                 | `controlTermForcedShiny`                                        |
| 3 Perfect IVs                                                         | 3 项完美个体值                           | `controlTerm3PerfectIVs`                                        |
| Always Synchronize                                                    | 必定同步                                 | `controlTermAlwaysSynchronize`                                  |
| Shiny Lock                                                            | 异色锁定                                 | `controlTermShinyLock`                                          |
| Poke Pelago Shift                                                     | 宝可度假地偏移                           | `controlTermPokePelagoShift`                                    |
| Blink                                                                 | 眨眼                                     | `controlTermBlink`                                              |
| Blink Frame                                                           | 眨眼帧                                   | `controlTermBlinkFrame`                                         |
| Safe Frame                                                            | 安全帧                                   | `controlTermSafeFrame`                                          |
| Rain                                                                  | 下雨                                     | `controlTermRain`                                               |
| Hail                                                                  | 冰雹                                     | `controlTermHail`                                               |
| Sandstorm                                                             | 沙暴                                     | `controlTermSandstorm`                                          |
| Call Rate                                                             | 呼叫率                                   | `controlTermCallRate`                                           |
| HP Bar Color                                                          | HP 条颜色                                | `controlTermHPBarColor`                                         |
| Green                                                                 | 绿色                                     | `controlTermGreen`                                              |
| Yellow                                                                | 黄色                                     | `controlTermYellow`                                             |
| Red                                                                   | 红色                                     | `controlTermRed`                                                |
| Adrenaline Orb                                                        | 胆怯球                                   | `controlTermAdrenalineOrb`                                      |
| Intimidate                                                            | 威吓                                     | `controlTermIntimidate`                                         |
| Last Turn: Called                                                     | 上一回合：已呼叫                         | `controlTermLastTurnCalled`                                     |
| Last Turn: Called and Failed                                          | 上一回合：呼叫失败                       | `controlTermLastTurnCalledAndFailed`                            |
| Super Effective                                                       | 效果绝佳                                 | `controlTermSuperEffective`                                     |
| Rate 1:                                                               | 概率 1：                                 | `controlTermRate1`                                              |
| % / Rate 2:                                                           | %／概率 2：                              | `controlTermRate2`                                              |
| Success Only                                                          | 仅成功结果                               | `controlTermSuccessOnly`                                        |
| Sync Success                                                          | 同步成功                                 | `controlTermSyncSuccess`                                        |
| Egg Seeds                                                             | 孵蛋Seed                                 | `threeDsProfilesEggSeeds`                                       |
| Party                                                                 | 同行宝可梦                               | `controlTermParty`                                              |
| Bag Advances                                                          | 背包帧数                                 | `controlTermBagAdvances`                                        |
| Emulator                                                              | 模拟器                                   | `controlTermEmulator`                                           |
| Music                                                                 | 音乐                                     | `controlTermMusic`                                              |
| Type                                                                  | 类型                                     | `gen6TinyTimelineType`                                          |
| Patch 1                                                               | 草丛 1                                   | `controlTermPatch1`                                             |
| Patch 2                                                               | 草丛 2                                   | `controlTermPatch2`                                             |
| Patch 3                                                               | 草丛 3                                   | `controlTermPatch3`                                             |
| Patch 4                                                               | 草丛 4                                   | `controlTermPatch4`                                             |
| Empty                                                                 | 空白                                     | `controlTermEmpty`                                              |
| Hit                                                                   | 命中                                     | `controlTermHit`                                                |
| Enctr?                                                                | 遭遇                                     | `controlTermEnctr`                                              |
| Index / Tiny State                                                    | 索引／TinyMT 状态                        | `controlTermIndexTinyState`                                     |
| Level 1                                                               | 等级 1                                   | `controlTermLevel1`                                             |
| Level 2                                                               | 等级 2                                   | `controlTermLevel2`                                             |
| Level 3                                                               | 等级 3                                   | `controlTermLevel3`                                             |
| Level S                                                               | 等级 S                                   | `controlTermLevelS`                                             |
| IV Cache                                                              | 个体值缓存                               | `controlTermIVCache`                                            |
| SHA1 Cache                                                            | SHA1 缓存                                | `controlTermSHA1Cache`                                          |
| Display TID                                                           | 显示的 TID                               | `controlTermDisplayTID`                                         |
| Profile TID                                                           | 存档 TID                                 | `controlTermProfileTID`                                         |
| Profile SID                                                           | 存档 SID                                 | `controlTermProfileSID`                                         |
| Youngster Joey +2                                                     | 短裤小子 Joey +2                         | `controlTermYoungsterJoey2`                                     |
| Pokemon Link / Transporter RNG                                        | 宝可梦连接／传送乱数                     | `gen6BankModule`                                                |
| Frame 300 Seed                                                        | 第 300 帧Seed                            | `gen6MtSeedTimeFrame300`                                        |
| Seed (Food / Encounter)                                               | Seed（Food / Encounter）                 | `pokeSpotSeed`                                                  |
| Offset (Food / Encounter)                                             | 偏移（Food / Encounter）                 | `pokeSpotOffset`                                                |
| Edit                                                                  | 编辑                                     | `controlTermEdit`                                               |
| Move up                                                               | 上移                                     | `controlTermMoveUp`                                             |
| Move down                                                             | 下移                                     | `controlTermMoveDown`                                           |
| Progress                                                              | 进度                                     | `controlTermProgress`                                           |
| Dream Radar operation                                                 | AR搜寻器模式                             | `controlTermDreamRadarOperation`                                |
| Gen 5 Eggs operation                                                  | 第五世代孵化模式                         | `controlTermGen5EggsOperation`                                  |
| Event operation                                                       | 配信模式                                 | `controlTermEventOperation`                                     |
| Operation                                                             | 操作模式                                 | `controlTermOperation`                                          |
| Level Min                                                             | 最低等级                                 | `controlTermLevelMin`                                           |
| Level Max                                                             | 最高等级                                 | `controlTermLevelMax`                                           |
| Start Date                                                            | 开始日期                                 | `controlTermStartDate`                                          |
| End Date                                                              | 结束日期                                 | `controlTermEndDate`                                            |
| Static operation                                                      | 定点模式                                 | `controlTermStaticOperation`                                    |
| Gen 5 Wild operation                                                  | 第五世代野生模式                         | `controlTermGen5WildOperation`                                  |
| TSV list                                                              | TSV 列表                                 | `controlTermTSVList`                                            |
| Find Path for index                                                   | 查询索引对应路径                         | `controlTermFindPathForIndex`                                   |
| Close Advance Finder                                                  | 关闭帧数查询                             | `controlTermCloseAdvanceFinder`                                 |
| Copy Timer                                                            | 复制计时值                               | `controlTermCopyTimer`                                          |
| Apply to Static Generator                                             | 回填定点生成器                           | `controlTermApplyToStaticGenerator`                             |
| DEC / default 30                                                      | 十进制／默认 30                          | `controlTermDECDefault30`                                       |
| Name = 1,2,3,4,5,6                                                    | 名称 = 1,2,3,4,5,6                       | `controlTermName123456`                                         |
| Gen 5                                                                 | 第五世代                                 | `controlTermGen5`                                               |
| Gen 8                                                                 | 第八世代                                 | `controlTermGen8`                                               |

## 保留英文

- Food Advances、Encounter Advances：所有者明确要求保留。
- Seed、Delay、Tick，TID、SID、TSV、TRV、PID、PSV、PRV、EC、HP，Timer0、VCount、VFrame、GxStat、MAC：既定技术标识。
- PokeRNGKit、PokeFinder、3DSRNGTool、KeyBV、TinyMT、SFMT、MT19937、XDRNG、Method 1/2/4/J/K 等项目和算法名。
- API 版本、进制、许可证及单位保留原文，它们不是控件漏译。

地点和物种名称使用各世代语言资源，不由通用标签字典替换。
