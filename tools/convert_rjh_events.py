#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
人在江湖 Event 事件轉換器（A 線）

來源（唯讀，不執行 exe）：
  ~/workspace/projects/renjianghu-original/extracted/xmud/exe/Event/*.txt（Big5）
  語意對照 XmudOS/npc/map/guanhua/CEventCommon.h + n_eventnpc.cpp
產出：
  es2-official/adm/daemons/rjhevent_data.h（LPC mapping 資料，由 rjheventd.c include）
  tools/rjh_event_report.txt（分母盤點：碼分佈、未解析物品、近似事件清單）

格式（依 n_eventnpc.cpp::LoadNpcEventFile 的 fscanf token 串流）：
  [AskItem] 關鍵字 AskType(1可見/2不可見) LimitChoose(1=One/2=All)
    [Default]
      [No] 訊息|NULLMSG  ([EventRun] 碼 項目 值 物品種類)*  [NoEnd]
      [Yes] 訊息|NULLMSG ([EventRun] ...)*                  [YesEnd]
    [DefaultEnd]
    ([Limit] 碼 項目 值 物品種類
      [No] 訊息 ([EventRun]...)* [NoEnd]
      [Yes] 訊息 ([EventRun]...)* [YesEnd]
     [LimitEnd])*
  [AskEnd]

LimitChoose 語意（DoEventLimit）：
  All(2)：全部 Limit AND；全過走 Default[Yes]，否則 Default[No]（各 Limit 自帶訊息/動作被忽略）
  One(1)：逐條檢查，第一條不過走該 Limit 的 [No]；全過走 Default[Yes]
"""
import glob
import os
import re
import collections

ROOT = os.path.expanduser("~/workspace/projects")
EVENT_DIR = os.path.join(ROOT, "renjianghu-original/extracted/xmud/exe/Event")
LIB = os.path.join(ROOT, "renjianghu-lib/es2-official")
OUT_H = os.path.join(LIB, "adm/daemons/rjhevent_data.h")
OUT_REPORT = os.path.join(ROOT, "renjianghu-lib/tools/rjh_event_report.txt")

# 近似/未支援判定：含這些碼或情形的事件列近似（引擎仍盡力執行，見 rjheventd.c 註解）
APPROX_RUN = {
    906: "ClearAllBetray 原版 DoEventRun 無此 case（落 default 錯誤訊息），本版補實作清全部叛師",
    908: "GoKill 原版走 KillProc，本版以 npc kill_ob 近似",
    910: "JoboMap 原版只送 SZJOBO 給 client 跳圖，本版直接 move 到對應房間",
    911: "ReLifenew 轉世原版清技能/內力上限等，本版近似重置（經驗/潛能/年齡/叛師）",
}
APPROX_NOTE = {
    "fight01.txt": "_fightwin 為內部觸發（cmdask 擋 _ 開頭），切磋勝利 hook 未接，ask 本身可走",
    "fight02.txt": "_fightwin 內部觸發 hook 未接",
    "fight03.txt": "_fightwin 內部觸發 hook 未接",
    "villain.txt": "_killwin 內部觸發 hook 未接；旗標名原檔 Big5 損壞（惡?旗標），照原樣保留",
    "check.txt": "含 Big5 損壞旗標名（惡?旗標），照原樣保留，與 villain 同名可互通",
}


def parse_event_file(path):
    """回傳 ask 清單；每 ask = dict(keyword, ask_type, choose, d_no, d_yes, limits)
    d_no/d_yes = (msg, runs)；runs = [(code,item,value,kind)]；
    limits = [(code,item,value,kind,(msg_no,runs_no),(msg_yes,runs_yes))]"""
    raw = open(path, "rb").read()
    # Big5 解碼；損壞位元組以 U+FFFD 保留（與 lib 內 kvillain_flag 的 set_name 一致）
    text = raw.decode("big5", errors="replace")
    toks = text.split()
    asks = []
    i = 0
    n = len(toks)

    def parse_yesno(i):
        # toks[i] 應為 [No] 或 [Yes]；回傳 ((msg, runs), 下一索引)
        tag = toks[i]
        end = "[NoEnd]" if tag == "[No]" else "[YesEnd]"
        i += 1
        msg = ""
        if i < n and toks[i] != end and toks[i] != "[EventRun]":
            msg = "" if toks[i] == "NULLMSG" else toks[i]
            i += 1
        runs = []
        while i < n and toks[i] != end:
            if toks[i] == "[EventRun]" and i + 4 < n:
                runs.append((int(toks[i + 1]), toks[i + 2], int(toks[i + 3]), int(toks[i + 4])))
                i += 5
            else:
                i += 1
        return (msg, runs), min(i + 1, n)

    while i < n:
        if toks[i] != "[AskItem]":
            i += 1
            continue
        keyword, ask_type, choose = toks[i + 1], int(toks[i + 2]), int(toks[i + 3])
        i += 4
        d_no, d_yes, limits = ("", []), ("", []), []
        while i < n and toks[i] != "[AskEnd]":
            if toks[i] == "[Default]":
                i += 1
                while i < n and toks[i] != "[DefaultEnd]":
                    if toks[i] == "[No]":
                        d_no, i = parse_yesno(i)
                    elif toks[i] == "[Yes]":
                        d_yes, i = parse_yesno(i)
                    else:
                        i += 1
                i += 1
            elif toks[i] == "[Limit]":
                code, item, val, kind = int(toks[i + 1]), toks[i + 2], int(toks[i + 3]), int(toks[i + 4])
                i += 5
                l_no, l_yes = ("", []), ("", [])
                while i < n and toks[i] != "[LimitEnd]":
                    if toks[i] == "[No]":
                        l_no, i = parse_yesno(i)
                    elif toks[i] == "[Yes]":
                        l_yes, i = parse_yesno(i)
                    else:
                        i += 1
                i += 1
                limits.append((code, item, val, kind, l_no, l_yes))
            else:
                i += 1
        i += 1  # 跳過 [AskEnd]
        asks.append(dict(keyword=keyword, ask_type=ask_type, choose=choose,
                         d_no=d_no, d_yes=d_yes, limits=limits))
    return asks


def lpc_str(s):
    return '"' + s.replace("\\", "\\\\").replace('"', '\\"') + '"'


def lpc_runs(runs):
    if not runs:
        return "({})"
    inner = ", ".join("({%d, %s, %d, %d})" % (c, lpc_str(it), v, k) for c, it, v, k in runs)
    return "({" + inner + "})"


def lpc_yesno(yn):
    return "({%s, %s})" % (lpc_str(yn[0]), lpc_runs(yn[1]))


def main():
    files = sorted(f for f in glob.glob(os.path.join(EVENT_DIR, "*.txt"))
                   if not f.endswith("_AllEvent.txt"))
    assert len(files) == 98, len(files)

    # 物品中文名 -> obj 路徑（掃 lib obj/rjh 的 set_name）
    name2path = {}
    for f in sorted(glob.glob(os.path.join(LIB, "obj/rjh/*/*.c"))):
        t = open(f, encoding="utf-8", errors="replace").read()
        m = re.search(r'set_name\("([^"]+)"', t)
        if m and m.group(1) not in name2path:
            name2path[m.group(1)] = "/" + os.path.relpath(f, LIB)[:-2]
    # 房間英文名 -> 路徑（910 JoboMap）
    room2path = {}
    for f in sorted(glob.glob(os.path.join(LIB, "d/rjh/*/*.c"))):
        room2path.setdefault(os.path.basename(f)[:-2],
                             "/" + os.path.relpath(f, LIB)[:-2])

    events = {}
    limit_codes, run_codes = collections.Counter(), collections.Counter()
    unresolved = collections.Counter()
    approx_events, full_events = [], []
    total_asks = 0
    for f in files:
        base = os.path.basename(f)
        asks = parse_event_file(f)
        events[base] = asks
        total_asks += len(asks)
        reasons = []
        if base in APPROX_NOTE:
            reasons.append(APPROX_NOTE[base])
        for a in asks:
            all_runs = list(a["d_no"][1]) + list(a["d_yes"][1])
            for (c, it, v, k, lno, lyes) in a["limits"]:
                limit_codes[c] += 1
                all_runs += list(lno[1]) + list(lyes[1])
                if k in (2, 4, 8, 10, 20, 100) and it not in name2path:
                    unresolved[it] += 1
                    reasons.append("Limit 物品「%s」lib 無對應 obj" % it)
            for (c, it, v, k) in all_runs:
                run_codes[c] += 1
                if c in APPROX_RUN:
                    reasons.append("EventRun %d %s" % (c, APPROX_RUN[c]))
                if c == 904 and k != 200:
                    reasons.append("EventRun 904 非旗標（%s）原版為 no-op，本版補設數量" % it)
                if c in (10, 20) and k in (2, 4, 8, 10, 20, 100) and it not in name2path:
                    unresolved[it] += 1
                    reasons.append("EventRun 物品「%s」lib 無對應 obj" % it)
                if c == 910 and it not in room2path:
                    reasons.append("JoboMap 目標房間 %s 不存在" % it)
        reasons = sorted(set(reasons))
        (approx_events if reasons else full_events).append((base, reasons))

    # ---- 產出 LPC 資料檔 ----
    lines = []
    lines.append("// rjhevent_data.h — 人在江湖 Event 事件資料（自動產生，勿手改）")
    lines.append("// 產生器：~/workspace/projects/renjianghu-lib/tools/convert_rjh_events.py")
    lines.append("// 來源：原包 exe/Event/*.txt（98 檔，Big5 轉 UTF-8）；語意見 rjheventd.c 檔頭碼表。")
    lines.append("// 結構：事件檔名 -> ({ ask, ... })")
    lines.append("//   ask   = ({ 關鍵字, AskType, LimitChoose, DefaultNo, DefaultYes, ({ limit, ... }) })")
    lines.append("//   DefaultNo/Yes = ({ 訊息, ({ run, ... }) })，NULLMSG 已轉空字串")
    lines.append("//   limit = ({ 碼, 項目, 值, 物品種類, ({No訊息, runs}), ({Yes訊息, runs}) })")
    lines.append("//   run   = ({ 碼, 項目, 值, 物品種類 })")
    lines.append("private mapping event_data = ([")
    for base in sorted(events):
        lines.append("  %s: ({" % lpc_str(base))
        for a in events[base]:
            lims = ", ".join(
                "({%d, %s, %d, %d, %s, %s})" % (c, lpc_str(it), v, k, lpc_yesno(lno), lpc_yesno(lyes))
                for (c, it, v, k, lno, lyes) in a["limits"])
            lines.append("    ({%s, %d, %d, %s, %s, ({%s})})," % (
                lpc_str(a["keyword"]), a["ask_type"], a["choose"],
                lpc_yesno(a["d_no"]), lpc_yesno(a["d_yes"]), lims))
        lines.append("  }),")
    lines.append("]);")
    lines.append("")
    lines.append("// 物品中文名 -> lib obj 路徑（掃 obj/rjh/*/*.c 的 set_name 產生）")
    lines.append("private mapping item_path = ([")
    for name in sorted(name2path):
        lines.append("  %s: %s," % (lpc_str(name), lpc_str(name2path[name])))
    lines.append("]);")
    lines.append("")
    lines.append("// 房間英文名 -> lib 房間路徑（EventRun 910 JoboMap 用）")
    lines.append("private mapping room_path = ([")
    for name in sorted(room2path):
        lines.append("  %s: %s," % (lpc_str(name), lpc_str(room2path[name])))
    lines.append("]);")
    lines.append("")
    with open(OUT_H, "w", encoding="utf-8") as fh:
        fh.write("\n".join(lines))

    # ---- 盤點報告 ----
    rep = []
    rep.append("人在江湖 Event 轉換盤點（convert_rjh_events.py 產生）")
    rep.append("事件檔 %d，AskItem 共 %d" % (len(files), total_asks))
    rep.append("Limit 碼分佈：%s" % dict(sorted(limit_codes.items())))
    rep.append("EventRun 碼分佈：%s" % dict(sorted(run_codes.items())))
    rep.append("未解析物品（lib 無對應 obj）：%s" % dict(unresolved))
    rep.append("")
    rep.append("完整實作 %d / 98：" % len(full_events))
    rep.append("  " + ", ".join(b for b, _ in full_events))
    rep.append("")
    rep.append("近似 %d / 98（引擎可跑，但含下列近似點）：" % len(approx_events))
    for b, rs in approx_events:
        rep.append("  %s：%s" % (b, "；".join(rs)))
    rep.append("")
    rep.append("未做 0 / 98（9 檔原版無 NPC 綁定，資料照轉、引擎可跑，見報告）")
    with open(OUT_REPORT, "w", encoding="utf-8") as fh:
        fh.write("\n".join(rep) + "\n")
    print("\n".join(rep))
    print("wrote", OUT_H, os.path.getsize(OUT_H), "bytes")


if __name__ == "__main__":
    main()
