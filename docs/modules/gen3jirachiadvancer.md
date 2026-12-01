# 第三世代 Jirachi Advancer

`gen3jirachi` 使用 PokeFinder v4.4.2 的 `Jirachi Advancer` 搜索。模块将起始 Seed、目标 Seed、最大帧数和操作数量上限转换为 Channel Jirachi 菜单操作序列。

## 上游范围

- Form：`Form/Gen3/Tools/JirachiAdvancer.cpp`、`Form/Gen3/Tools/JirachiAdvancer.ui`
- Core：`Core/Gen3/Tools/JirachiPattern.cpp/.hpp`、`Core/RNG/LCRNG.hpp`
- 翻译：`Form/i18n/PokeFinder_zh.ts`
- 固定夹具：`Test/Gen3/JirachiPatternTest.cpp`

简体中文标题和已有译文沿用上游。`Max actions` 使用 v4.4.2 的 Form 原文，替代旧版 `Brute Force Range`。初始值为 `100`，最大帧数初始值为 `100000`。Web 从 `Max actions` 控件读取上限，并将最终接受计入操作总数。v4.4.2 的 Qt 源码误从最大帧数控件读取此值。

## 输入限制

| 输入          | 上游设置                  | Web/domain 限制                                 |
| ------------- | ------------------------- | ----------------------------------------------- |
| Starting Seed | `InputType::Seed32Bit`    | 十六进制 `0..0xFFFFFFFF`，最多 8 位；空值为 `0` |
| Target Seed   | `InputType::Seed32Bit`    | 十六进制 `0..0xFFFFFFFF`，最多 8 位；空值为 `0` |
| Max Advances  | `InputType::Advance32Bit` | 十进制 `0..0xFFFFFFFF`，最多 10 位；空值为 `0`  |
| Max actions   | `InputType::Advance32Bit` | 十进制 `0..0xFFFFFFFF`，最多 10 位；空值为 `0`  |

目标 Seed 先按上游 `computeJirachiSeed()` 经过菜单和接受 Jirachi 调用转换，再用 `XDRNG::distance()` 得到目标帧。若超过最大帧数返回 `outsideRange`；找不到操作序列返回 `unobtainable`。

## Wasm/Worker ABI

API v2：

```cpp
uint32_t gen3jirachi_calculate(uint32_t startingSeed, uint32_t targetSeed,
                               uint32_t maxAdvances, uint32_t maxActions);
uint32_t gen3jirachi_target_advances();
uintptr_t gen3jirachi_result_ptr();
uint32_t gen3jirachi_result_count();
uint32_t gen3jirachi_last_error();
```

结果缓冲区是操作编码的 `uint32_t` 数组：`0=Reload menu`、`1=Reject Jirachi`、`2=Special Cutscene`、`3=Accept Jirachi`。Worker 校验 API 版本、错误码、结果数量、对齐和堆范围；单次计算使用一个 Dedicated Worker，避免阻塞 UI。

## 验证状态

v4.4.2 迁移保留既有种子转换和错误路径夹具，并更新 API 版本。此次未运行原生测试和算法回归。下方为 API v1 的历史记录。

已加入 `wasm/modules/gen3jirachi/tests/jirachi_native_test.cpp`，覆盖 API 版本、`compute_seed` 固定值、超出最大帧数和不可获得目标。`startingSeed=0 / targetSeed=0` 的转换目标位于第 16 帧，因此 `maxAdvances=0` 按上游 UI 判断顺序返回 `outsideRange`；以转换后的目标作为起始 Seed 时，0 帧操作序列返回 `unobtainable`。

2026-08-13 经项目所有者授权，非受限环境的 `npm run verify` 已通过 Prettier、ESLint、TypeScript、28 个 Vitest 文件共 103 项测试、Vite 构建和 PWA 预缓存；Visual Studio 2026 Build Tools x64 环境的 `npm run wasm:test:native` 已通过全部 16 个原生测试，包含 `gen3jirachi_native_parity`。`npm run wasm:build`、浏览器和生产算法回归未运行；原生夹具仅作为工程证据，不代替部署页面的算法验收。

上游算法与 SHA-256 记录见 [`third_party/pokefinder/UPSTREAM.md`](../../third_party/pokefinder/UPSTREAM.md)。
