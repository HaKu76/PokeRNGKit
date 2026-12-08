# 第三世代 PokeSpot

## 完美个体筛选

- 控件：Perfect IV Value / Perfect IV Count；中文界面显示“完美个体值 / 完美个体数”。
- 默认：Value 为 `31`，Count 为 `0`；Value 范围 `0..31`，Count 范围 `0..6`。
- 语义：六项 IV 中大于等于 Value 的项目数量必须至少达到 Count；Count 为 `0` 时不缩小结果。
- 上游依据：3DSRNGTool_CHN revision `359bdd7a9ff7c145fec12302cf43da932923fa62` 的 `3DSRNGTool/MainForm.Designer.cs` 与 `3DSRNGTool/Core/RNGFilters.cs`。

`gen3pokespot` 对应 PokeFinder 4.3.2 的 XD `PokeSpot` Generator。Food RNG 先产生有效的 PokeSpot 食物调用，Encounter RNG 再为每个食物状态生成等级、IV、能力和筛选结果。

## 上游范围

- Form：`Form/Gen3/Tools/PokeSpot.cpp`、`Form/Gen3/Tools/PokeSpot.ui`
- Core：`Core/Gen3/Generators/PokeSpotGenerator.cpp/.hpp`、`Core/Gen3/States/PokeSpotState.hpp`、`Core/Parents/EncounterArea.hpp`
- 数据：EncounterTableGenerator `7769c1df80be93761fe6479d51cbf2fe7a7dc4f9` 的 `Gen3/xd/pokespot.bin`
- 翻译：`Form/i18n/PokeFinder_zh.ts`
- 固定夹具：`Test/Gen3/PokeSpotGeneratorTest.cpp`

对照 v4.4.2 的 `PokeSpot` 和 `PokeSpotModel` 上下文，简体中文标题使用“宝可地点”，地点下拉框使用“地点”。四组上游未完成的标签使用英文，`Food Advances` 和 `Encounter Advances` 已由所有者确认保留英文。三个日文地点名从 v4.4.2 的 `Core/Resources/i18n/ja/gales_ja.txt` 同步。词条见[界面术语表](../glossary.md)。

乱数信息区按内容宽度排布成对输入。个体值、筛选项和完美个体值条件分别占用独立网格区域，显示能力值和个体值计算器放在下方。v4.4.2 的 `Form/Gen3/Tools/PokeSpot.cpp` 仍使用 `Seed32Bit` 和 `Advance32Bit`。

桌面乱数与设置栏宽分别为 360px 和 210px，成对输入各 104px，其余空间供筛选栏使用。
中宽屏时筛选区移至下一行。性格、特性与完美个体条件采用同一标签列，六项 IV 每行紧凑排列。
面板按内容自然高度展开。

## 输入限制

| 输入                                        | 上游设置                         | Web/domain 限制                                    |
| ------------------------------------------- | -------------------------------- | -------------------------------------------------- |
| Food/Encounter Seed                         | `InputType::Seed32Bit`           | 十六进制 `0..0xFFFFFFFF`，最多 8 位；空值为 `0`    |
| Food/Encounter Initial/Max Advances、Offset | `InputType::Advance32Bit`        | 十进制 `0..0xFFFFFFFF`，最多 10 位；空值为 `0`     |
| Location                                    | PokeFinder 三个 XD PokeSpot 区域 | `0..2`                                             |
| TID/SID                                     | `Profile3` / `InputType::TIDSID` | 十进制 `0..65535`，最多 5 位；空值为 `0`           |
| IV 筛选                                     | `WildStateFilter`                | 每项最小/最大 `0..31`，且最小值不大于最大值        |
| Nature/Hidden Power/Slot                    | `Filter`                         | 非空掩码分别为 `1..0x1FFFFFF`、`1..0xFFFF`、`1..7` |

上游默认 Food 和 Encounter Max Advances 都是 `10000`，因此默认闭区间组合数为 `(10000 + 1)^2 = 100020001`。domain 拒绝超过该组合上限、任一轴的 `Initial + Offset + Max` 溢出 `uint32_t` 的请求。Worker 按 Food 轴拆分约一百万组合的分片，最多使用 8 个独立 Worker，按 `chunkIndex` 恢复结果顺序；已中止的请求不会创建 Worker。

## Wasm/Worker ABI

API v1 的 `gen3pokespot_generate` 接收固定 29 个 `uint32_t` 参数。每条结果为 16 个 `uint32_t`：`foodAdvances / encounterAdvances / pid / species / slot / 六项 IV / ability / gender / level / nature / shiny`。单次调用最多返回 250000 条；错误码 `2` 表示达到结果上限。Worker 检查 API 版本、结果数量、缓冲区长度和每个字段的合法范围。

## 验证状态

已加入 `wasm/modules/gen3pokespot/tests/pokespot_native_test.cpp`，覆盖 Food/Encounter 闭区间结果及首末记录。2026-08-13 经项目所有者授权，非受限环境的 `npm run verify` 已通过 Prettier、ESLint、TypeScript、28 个 Vitest 文件共 103 项测试、Vite 构建和 PWA 预缓存。原生夹具、Wasm 构建、性能和浏览器回归未运行；默认一亿组合的实际耗时与移动设备 Worker 数量需部署后评估。

来源 revision、二进制 SHA-256 和 GPL 归属见 [`third_party/pokefinder/UPSTREAM.md`](../../third_party/pokefinder/UPSTREAM.md)。
