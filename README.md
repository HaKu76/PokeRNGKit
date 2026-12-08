# PokeRNGKit

宝可梦第三至第八世代的浏览器乱数工具集，基于 PokeFinder 与 3DSRNGTool。计算和存档读取均在本机完成。

[在线使用](https://prk.hakuhiro.top/) · [备用站点](https://haku76.github.io/PokeRNGKit/) · [模块清单](docs/module-inventory.md)

## 功能

- ID、定点、野生、孵化、配信等乱数生成与检索，以及 Seed、个体值和时间查询工具。
- 条件筛选、进度与取消、结果排序和 CSV 导出。支持简体中文、English、日本語及浅色／深色主题。
- 本地存档信息管理；只读查看存档中的训练家姓名、ID、游戏时间等信息。
- 无账号、无后端、无遥测，文件不上传。首次加载并完成缓存后可离线使用。

项目持续开发中，已实现模块与页面验收状态见[模块清单](docs/module-inventory.md)和[项目进度](docs/progress.md)。
PokeFinder 的正式参考基线为 v4.4.2，旧模块的迁移情况见[上游记录](third_party/pokefinder/UPSTREAM.md)。
3DSRNGTool 的 NTR Helper 不在静态浏览器版本范围内。

## 使用

1. 打开站点，从左侧选择世代和工具。
2. 选择或填写存档信息，输入参数与筛选条件，运行生成或检索。
3. 在结果表中查看、排序或导出结果。右下角工具菜单提供读取存档、个体值计算等辅助功能。

存档信息和设置保存在当前浏览器。清除站点数据会删除这些本地内容，请先导出需要保留的存档信息。

## 文档与开发

- [本地开发与构建](docs/development.md)
- [功能范围与模块说明](docs/module-inventory.md)
- [界面术语表](docs/glossary.md)
- [上游来源与许可证记录](third_party/)

## 许可与署名

项目以 [GPL-3.0-or-later](LICENSE) 发布。乱数实现参考 [PokeFinder](https://github.com/Admiral-Fish/PokeFinder)、
[3DSRNGTool](https://github.com/wwwwwwzx/3DSRNGTool) 等项目，保留原作者版权和许可证。
只读存档解析使用 [PKHeX.Core](third_party/pkhex/UPSTREAM.md)。完整来源、版本与修改记录见 [third_party](third_party/)。
分发构建产物时，应同时提供对应的完整源码、构建脚本和许可证。

本项目为非官方社区工具，与 Nintendo、Creatures Inc.、GAME FREAK inc.、The Pokémon Company 无隶属、授权或背书关系。
宝可梦及相关名称、角色和素材的商标与版权归各自权利人所有。
