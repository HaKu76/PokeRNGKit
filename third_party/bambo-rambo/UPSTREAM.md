# Bambo-Rambo 研究来源

项目所有者允许将 Bambo-Rambo 账号下与宝可梦乱数相关的项目纳入研究资料。当前确认的公开仓库如下：

| 项目                  | 公开分支 / 提交                                   | 研究用途                                                                              |
| --------------------- | ------------------------------------------------- | ------------------------------------------------------------------------------------- |
| 3DSRNGTool            | master / c39cd0e37b589136d374ec8c081a681b5e96530b | 六代与七代 3DS RNG 主行为、控件边界和数据来源；本地优化版路径仍以 3DSRNGTool_CHN 为准 |
| TinyFinder            | main / bf5d1645c30e3a2eedf078f86beb3605c86d04ff   | 六代 TinyMT Index、遇敌、ID、日期和 MT Searcher 分支                                  |
| RNG-Guides            | main / 2aa9c4445c781979f614e6e16e026c29ac712f50   | 六代初始 Seed、TID/SID、Wild、Horde、DexNav 与七代 SOS 的流程和术语交叉核对           |
| Gen-6-TID-SID-to-time | main                                              | 六代 TID/SID 到时间流程的历史资料；README 已建议使用 TinyFinder                       |
| CitraRNG              | 公开仓库                                          | Citra 环境下的六代/主 Seed 校准和时间行为研究，待逐文件核对                           |
| RNGReporter           | 公开仓库                                          | 传统 RNGReporter 行为和结果术语交叉核对，待逐文件核对                                 |

2026-12-01 核验 TinyFinder HEAD 为 `2133fe761958094ed69709aead9d7b162673e737`，Honey 数据同步记录见 [TinyFinder](../tinyfinder/UPSTREAM.md)。RNG-Guides HEAD 为 `9ac34e48953c21ffd91dffd1afa9a1eabead72ab`，相对表中 revision 的变更集中在 `NormalWild-FS-RNG.md` 指南。

网络抓取受 GitHub API 限流或连接重置影响时，不将未读取的仓库写成已验证算法来源。仓库代码、数据和图片必须在实际使用前逐项记录来源、许可证和必要的源码分发文件；研究资料不会替代 PokeFinder、3DSRNGTool_CHN 或 TinyFinder 的主要实现来源。
