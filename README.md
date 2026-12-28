# renjianghu-lib — 人在江湖復刻

以 [LithosNet](https://github.com/dyher/LithosNet) driver 驅動，ES2 改武俠 lib，含 HTML5 www 頁遊（websocket 8888 + telnet 5555/6666，config.ini）。

## 2026-12-28 更新

- **www 排版照原版座標還原**：800×600 邏輯舞台等比縮放、比例鎖 4:3；左欄三段（資訊板數字格無血條／清單區 8 bar／27 格表情區）、右上 3D 585×357、直排 8 分類＋橫排 9 按鈕、聊天九行、底部整寬輸入框。未實作指令灰掉標示，不假裝能用。
- **Event 事件引擎**：原版 98 個事件，約完整 88／近似 10／未做 0（逐檔歸屬未重審，故標約）。含 fight/villain 勝利 hook（`_fightwin`/`_killwin`）、拜師／叛師／跳圖實測。
- **商店**：27 家 NPC、148 貨品條目，list／buy／sell 通，sell 照原版當鋪規則（八成、食物拒收）。
- **NPC 詢問副作用**：給物／給錢／加正神真生效，防重複領取。
- **資訊板與表情**：score 補真值（門派／年齡／四維／錢幣三級／正邪／飢渴／殺數），www 接 14 欄位；表情對原版核正 236 筆。
- **基本武功招式表**：31/31 招原值補齊。
- **標記協定照原版還原**：lib 源頭 emit `$編號$` 標記幀（ESC 分幀，16 種：`$7900$` 全狀態、`$1006$` 換圖、聊天分流、戰鬥數據/敘述分開等），www 依標記分派面板、拿掉 regex 拆文字；telnet 零標記幀。driver `connect(port)` 已修復，依 port 自動綁表現模式。
- 附 `修復報告-20261228.md`（分母與 e2e 證據）、`轉譯層事件格式規格.md`、`社團交付說明-標記版.md`（不用編譯的取得與啟動步驟）。

## 素材資源包

repo 只放文字與程式。www 需要的原版素材（PNG／GLB 模型／音效音樂）另外打包在
[Releases](https://github.com/dyher/renjianghu-lib/releases) 的資產包
`renjianghu-assets-20261228.zip`，下載後解壓到 lib 根目錄（與 `config.ini` 同層），
會還原 `www/assets/` 等目錄。

**素材權利屬原作者／原公司，僅供學習復刻使用，請勿作商業用途。**

## 誠實保留

- 瀏覽器實機渲染未測：WS 協定鏈與 e2e 已驗，頁面點擊與 3D 實際畫面需自行開頁確認。
- 素材未包進 repo，需自備或下載 Release 資產包（見上）。
- JSON 語意事件轉譯層規格已寫、未實作；現行 www 走原版標記協定（非 regex 解析）。未埋標記：ask 對話、修煉狀態、perform 戰鬥數據；包裹初始清單仍文字降級。
- Event 近似 10 項：跳圖直接 move、轉世近似、追殺近似、原檔 Big5 損壞旗標、原版無定義物品等。
- 切磋勝判定沿用 ES2 形狀，與原版判定不同。
- 22 門武功原版無招式表，仍為佔位招；輕功／招架未接戰鬥結算。
- 須用現行 LithosNet 源碼建置 driver；舊 binary 有 move/clone 失效問題。

## 執行

用 LithosNet driver 以本目錄 `config.ini` 開機，瀏覽器開 websocket 8888 的 www，
或 telnet 5555/6666 純文字遊玩。
