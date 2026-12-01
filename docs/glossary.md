# 界面术语表

PokeFinder 模块按 v4.4.2 对应的 Form、Model 和 `Form/i18n/PokeFinder_zh.ts` 核对。简体中文按同一上下文的完整译文填写。上游条目标为 `unfinished` 时，界面使用该控件的英文原文。宝可梦与地点名称分别取自该世代的语言资源。

## 宝可地点

| 英文                      | 简体中文界面              | 来源或用法                                                 |
| ------------------------- | ------------------------- | ---------------------------------------------------------- |
| PokeSpot                  | 宝可地点                  | 模块标题                                                   |
| RNG Info                  | 乱数信息                  | 参数区标题                                                 |
| Settings                  | 设置                      | 设置区标题                                                 |
| Location                  | 地点                      | PokeSpot 的地点下拉框                                      |
| Pokémon                   | 宝可梦                    | 物种下拉框                                                 |
| Filters                   | 筛选项                    | 筛选区标题                                                 |
| Generate                  | 生成                      | 运行按钮                                                   |
| Seed (Food / Encounter)   | Seed (Food / Encounter)   | 上游未完成，两列依次是 Food 和 Encounter                   |
| Food Advances             | Food Advances             | 所有者确认保留英文，适用于输入组与结果表                   |
| Encounter Advances        | Encounter Advances        | 所有者确认保留英文，适用于输入组与结果表                   |
| Offset (Food / Encounter) | Offset (Food / Encounter) | 上游未完成，两列依次是 Food 和 Encounter                   |
| Slot                      | Slot                      | 上游结果表的译文未完成，筛选栏的 Encounter Slot 是独立词条 |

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

## 已核对的英文词条

| 英文                      | 位置             | 当前处理                           |
| ------------------------- | ---------------- | ---------------------------------- |
| Levels                    | 五代野生等级提示 | 保留英文                           |
| Lucky Power / IV Advances | 五代野生、定点   | 保留英文                           |
| IV Count                  | 八代团体战模板   | 保留英文，表示模板保证的完美个体数 |

同一英文词条在各模块可能有不同的上游翻译。核对时记录模块、Form 或 Model 上下文、英文原文以及简中译文状态。项目自身的文案复用 `src/i18n.ts` 中已有的对应词条。
