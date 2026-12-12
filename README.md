# Better Song Search（Quest 汉化版）

搜索、筛选、下载并直接游玩歌曲，现在少 100% 的折磨！

> 本仓库是 [bsq-ports/BetterSongSearchQuest](https://github.com/bsq-ports/BetterSongSearchQuest) 的简体中文汉化版，
> 基于上游 `v2.2.13-bs-1.40.8`（Beat Saber Quest 1.40.8 / package `1.40.8_7379`）。
> 汉化：super-lsp。插件 `id` 仍为 `BetterSongSearch`。

## 安装

汉化版 QMOD 见 [Releases](https://github.com/super-lsp/BetterSongSearchQuest_CN/releases)；
完整步骤见 [docs/安装说明.md](docs/安装说明.md)。

**注意：这是 Quest / Android 一体机版 Beat Saber 的 mod，不能装到 PC 版 Beat Saber。**
需要 Beat Saber Quest 1.40.8（`1.40.8_7379`）；版本不对请先用 ModsBeforeFriday 降级/打补丁。

## 功能

- 丰富的筛选 / 搜索 / 排序选项，支持筛选预设
- 一眼能看到尽可能多信息的 UI，支持在列表里直接试听未下载歌曲
- 使用本地缓存的 SongDetailsCache，输入几乎即时生效
- 多人游戏大厅里也能打开
- 按当前筛选条件随机抽歌
- 下载队列 / 下载历史
- 从搜索结果直接开始游戏；下载失败自动重试

## 汉化范围

- 菜单按钮 / 标题：「更好搜歌」
- 筛选面板、选歌列表、下载历史、上传详情、设置、预设、批量下载、类型筛选等全部玩家可见文案
- C++ 动态文案与列表状态；中文通过 UTF-8 写入，需要中文字体支持（见安装说明）

## 构建（开发者）

依赖：QPM、CMake、Ninja、Android NDK 29.0.14206865、PowerShell。

```powershell
qpm restore
pwsh ./build.ps1 -release
pwsh ./createqmod.ps1 BetterSongSearch -release
```

本汉化版通过 GitHub Actions 构建，产物为 `BetterSongSearch.qmod` 和 `libBetterSongSearch.so`。

## Credits

原项目：bsq-ports / FrozenAlex / FernTheDev / FutureMapper / Christoffyw / RedBrumbler 等；
上游原始 PC 版作者 kinsi55。完整 credits 见上游 README。

## License

MIT，见 [LICENSE](LICENSE)。
