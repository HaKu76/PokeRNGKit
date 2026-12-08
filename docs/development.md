# 本地开发与构建

使用 `.node-version` 指定的 Node.js 和 `package.json` 的 npm 版本。依赖通过 npm 安装，生成物不提交到 Git。

## 界面预览

```bash
npm ci
npm run dev:ui
```

打开 [本机预览](http://127.0.0.1:5173/)。预览使用样例数据，不加载乱数 Wasm，不用于核验算法或离线能力。
构建后预览可使用 `npm run preview:ui`，地址为 [127.0.0.1:4173](http://127.0.0.1:4173/)。

## 完整功能构建

先安装并激活仓库锁定版本的 [Emscripten SDK](https://emscripten.org/docs/getting_started/downloads.html)。
只读存档解析器还需要 .NET SDK 与 `wasm-tools` 工作负载，版本见[技术方案](tech-stack.md)。
CMake 和 Ninja 由 `npm ci` 安装。

```bash
npm ci
npm run wasm:doctor
npm run build
```

`npm run build` 生成存档读取器和乱数 Wasm，再打包网页到 `dist/`。
已有对应 Wasm 产物时，`npm run dev:web` 启动完整前端，`npm run build:web` 单独打包网页。
不要混用不同源码版本的网页、Worker 和 Wasm 产物。

## 格式与工程检查

| 命令                              | 用途                                       |
| --------------------------------- | ------------------------------------------ |
| `npm run format:files -- <files>` | 格式化指定文件                             |
| `npm run format:check`            | 全仓格式检查                               |
| `npm run verify:source`           | 格式、Lint、类型与 TypeScript 测试         |
| `npm run verify:full`             | 完整工程检查，具体步骤以 package.json 为准 |
| `npm run wasm:test:native`        | 原生 Core 固定夹具，需要本机 C++ 编译器    |

仓库内协作的执行授权与算法验收流程见 [AGENTS.md](../AGENTS.md) 和 [AI 开发指南](ai-development.md)。
工程检查结果与项目所有者的页面、算法验收分开记录。

## 部署

[GitHub Actions](../.github/workflows/ci.yml) 负责源码校验、产物构建与部署。
源码校验与产物构建并行，存档读取器和乱数 Wasm 按工具链与源码哈希缓存，Web/PWA 打包一次。
主分支构建成功后发布 GitHub Pages；Cloudflare Pages 使用仓库配置的 Secrets 和变量发布同一份网页产物。

静态托管应上传完整 `dist/`，并按托管路径配置 `BASE_PATH`。构建、缓存与平台约束见[技术方案](tech-stack.md)。
分发网页或二进制产物时，同时提供对应完整源码、构建脚本、许可证及第三方声明。

## 进一步阅读

[技术方案](tech-stack.md) · [开发指南](ai-development.md) · [模块库存](module-inventory.md) · [项目进度](progress.md)
