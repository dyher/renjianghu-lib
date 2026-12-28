#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""人在江湖商店轉換：原版 sale 事件 -> lib NPC vendor_goods/vendor_prices。

原版格式（exe/Event/sale_*.txt、new_sale*.txt，Big5）：
  [AskItem] 買<物品> ... [EventRun] 903 金錢 <價> 1（扣錢）
                         [EventRun] 10 <物品中文名> 1 <種類>（給物品）
  即 ask「買X」= 以該價買一件 X。價格以事件為準（少數與 Goods 價格不同）。
newsale_01.sal 只有類別（藥品/食物/飲料/武器/裝備），XmudOS 源碼
npc/map/guanhua/n_eventnpc.cpp 對「買賣」欄位的處理是 stub
（AssSale 被註解掉），原版實際無貨品定義，只記錄事件名與類別。

NPC 對應：原版 exe/npc/**/*.txt 的「事件/買賣」欄位 + 英文名字
對 lib d/rjh/npc/*.c 的 set_name id。
推斷對應（無原版明文連結，腳本內標明）：
  sale_weapon.txt -> pub_smith1/pub_smith2（鐵匠詢問「武器」有
  [列出武器選單] 佔位；原版無 NPC 引用 sale_weapon）。

用法：python3 convert_vendor.py [--dry-run]
冪等：NPC 內以 // === vendor 開始/結束 === 標記區塊，重跑會整段取代。
"""
import pathlib
import re
import sys

HOME = pathlib.Path.home()
ORIG = HOME / "workspace/projects/renjianghu-original/extracted/xmud/exe"
LIB = HOME / "workspace/projects/renjianghu-lib/es2-official"
DRY = "--dry-run" in sys.argv

# 推斷對應：sale 事件 -> lib NPC 檔名（原版無明文引用）
INFERRED = {
    "sale_weapon.txt": ["pub_smith1.c", "pub_smith2.c"],
}

# 原版無 Goods 定義、lib 無物品檔，依同類食物形狀補建（推斷）
MISSING_OBJ = {
    "台灣爛香蕉": (
        "obj/rjh/food/taiwanbanana.c",
        "taiwanbanana",
        """// 台灣爛香蕉 - 人在江湖物品 (taiwanbanana)
// 原版 new_sale01.txt 有售（60 銅錢）但 exe/Goods 無定義，依食物形狀補建（推斷）。
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("台灣爛香蕉", ({ "taiwanbanana" }));
    set_weight(200);
    set("unit", "根");
    set("long", "一根台灣爛香蕉，皮都黑了。\\n");
    set("value", 60);
    set("food_remaining", 2);
    set("food_supply", 20);
    set("water_supply", 5);
    set("drink_func", 1);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
""",
    ),
}


def read_big5(p):
    return p.read_bytes().decode("big5", errors="ignore")


def parse_sale_events():
    """回傳 {事件檔名: [(物品中文名, 價格), ...]}，.sal 回傳類別清單。"""
    events = {}
    for p in sorted((ORIG / "Event").glob("*sale*")):
        if p.suffix == ".bak":
            continue
        txt = read_big5(p)
        if p.suffix == ".sal":
            events[p.name] = ("categories", [l.strip() for l in txt.splitlines() if l.strip()])
            continue
        goods = []
        for m in re.finditer(r"\[AskItem\]\s+(\S+).*?(?=\[AskItem\]|\Z)", txt, re.S):
            body = m.group(0)
            items = re.findall(r"\[EventRun\]\s+10\s+(\S+)\s+(\d+)\s+(\d+)", body)
            money = re.findall(r"\[EventRun\]\s+903\s+金錢\s+(\d+)\s+1", body)
            if items and money:
                name = items[0][0]
                price = int(money[0])
                if (name, price) not in goods:
                    goods.append((name, price))
        events[p.name] = ("goods", goods)
    return events


def parse_goods():
    """Goods 中文名 -> (種類, 英文名, 價格, 不能賣)"""
    idx = {}
    for p in (ORIG / "Goods").rglob("*.txt"):
        t = read_big5(p)
        cn = re.search(r"中文名\s+(\S+)", t)
        en = re.search(r"英文名\s+(\S+)", t)
        pr = re.search(r"價格\s+(\d+)", t)
        if cn:
            idx[cn.group(1)] = (p.parent.name, en.group(1) if en else "",
                                 int(pr.group(1)) if pr else 0, "不能賣" in t)
    return idx


def parse_lib_objs():
    """lib 物品中文名 -> (路徑無.c, id, value)"""
    idx = {}
    for p in (LIB / "obj/rjh").rglob("*.c"):
        t = p.read_text(encoding="utf-8", errors="ignore")
        m = re.search(r'set_name\("([^"]+)",\s*\(\{\s*"([^"]+)"', t)
        v = re.search(r'set\("value",\s*(\d+)\)', t)
        if m:
            idx[m.group(1)] = ("/obj/rjh/" + str(p.relative_to(LIB / "obj/rjh"))[:-2],
                               m.group(2), int(v.group(1)) if v else 0)
    return idx


def parse_npc_map():
    """原版 NPC 事件引用 -> lib NPC 檔名。回傳 {事件: [lib檔名]} 與對不上清單。"""
    lib_by_id = {}
    for p in (LIB / "d/rjh/npc").glob("*.c"):
        t = p.read_text(encoding="utf-8", errors="ignore")
        m = re.search(r'set_name\("[^"]+",\s*\(\{\s*"([^"]+)"', t)
        if m:
            lib_by_id[m.group(1).lower()] = p.name
    mapping, unmatched = {}, []
    for p in sorted((ORIG / "npc").rglob("*.txt")):
        t = read_big5(p)
        ev = re.search(r"事件\s+(\S*sale\S*)", t)
        buy = re.search(r"買賣\s+(\S+)", t)
        event = ev.group(1) if ev else (buy.group(1) if buy else None)
        if not event:
            continue
        en = re.search(r"英文名字\s+(\S+)", t)
        lib_file = lib_by_id.get(en.group(1).lower()) if en else None
        if lib_file:
            mapping.setdefault(event, []).append(lib_file)
        else:
            unmatched.append((str(p.relative_to(ORIG / "npc")), event))
    return mapping, unmatched


BEGIN = "    // === vendor 開始（原版 sale 事件轉換，tools/convert_vendor.py，勿手改）==="
END = "    // === vendor 結束 ==="


def inject(npc_file, event, rows, categories=None, inferred=False):
    """rows: [(id, 路徑, 價格, 中文名)]；categories 非空時只記事件與類別。"""
    p = LIB / "d/rjh/npc" / npc_file
    t = p.read_text(encoding="utf-8")
    # 移除舊區塊
    t = re.sub(re.escape(BEGIN) + r".*?" + re.escape(END) + r"\n", "", t, flags=re.S)
    lines = [BEGIN]
    if inferred:
        lines.append("    // 推斷對應：原版無 NPC 明文引用此事件（見 convert_vendor.py）")
    lines.append(f'    set("rjh_sale_event", "{event}");')
    if categories:
        cats = ", ".join(f'"{c}"' for c in categories)
        lines.append(f"    set(\"rjh_sale_categories\", ({{ {cats} }}));")
        lines.append("    // 原版 .sal 只有類別、買賣處理為 stub，無貨品定義，不設 vendor_goods")
    else:
        lines.append('    set("vendor_goods", ([')
        for oid, path, price, cn in rows:
            lines.append(f'        "{oid}": "{path}", // {cn}')
        lines.append("    ]));")
        lines.append('    set("vendor_prices", ([')
        for oid, path, price, cn in rows:
            lines.append(f'        "{oid}": {price}, // {cn}')
        lines.append("    ]));")
    lines.append(END)
    block = "\n".join(lines) + "\n"
    if "inherit F_VENDOR;" not in t:
        t = t.replace("inherit NPC;\n", "inherit NPC;\ninherit F_VENDOR;\n", 1)
    if "    setup();" not in t:
        raise SystemExit(f"{npc_file} 找不到 setup();")
    t = t.replace("    setup();", block + "    setup();", 1)
    if not DRY:
        p.write_text(t, encoding="utf-8")
    return p


def main():
    events = parse_sale_events()
    goods_idx = parse_goods()
    lib_objs = parse_lib_objs()
    npc_map, unmatched_npc = parse_npc_map()

    # 補建缺物品（先建，之後 parse 才找得到；dry-run 只登記）
    for cn, (rel, oid, content) in MISSING_OBJ.items():
        dest = LIB / rel
        if not dest.exists():
            print(f"補建物品（推斷）: {rel}（{cn}）")
            if not DRY:
                dest.write_text(content, encoding="utf-8")
        lib_objs.setdefault(cn, ("/" + rel[:-2], oid, 60))

    total_goods = 0
    total_shops = 0
    price_mismatch = []
    missing_items = []
    orphan_events = []

    for event, (kind, data) in sorted(events.items()):
        npcs = npc_map.get(event, [])
        inferred = False
        if not npcs and event in INFERRED:
            npcs = INFERRED[event]
            inferred = True
        if kind == "categories":
            print(f"{event}: 類別 {data}，NPC {npcs}（原版無貨品）")
            for npc in npcs:
                inject(npc, event, [], categories=data)
            continue
        rows = []
        for cn, price in data:
            g = goods_idx.get(cn)
            o = lib_objs.get(cn)
            if not o:
                missing_items.append((event, cn, price))
                continue
            if g and g[2] != price:
                price_mismatch.append((event, cn, price, g[2], o[2]))
            rows.append((o[1], o[0], price, cn))
        if not npcs:
            orphan_events.append((event, len(rows)))
            print(f"{event}: {len(rows)} 件貨，無 NPC 引用（孤兒事件，未掛載）")
            continue
        total_goods += len(rows)
        total_shops += len(npcs)
        print(f"{event}: {len(rows)}/{len(data)} 件貨 -> {len(npcs)} 家 NPC"
              f"{'（推斷）' if inferred else ''} {npcs}")
        for npc in npcs:
            inject(npc, event, rows, inferred=inferred)

    print("\n=== 分母 ===")
    print(f"sale 事件檔: {len(events)}（{', '.join(sorted(events))}）")
    print(f"成功掛載商店 NPC: {total_shops} 家（另 newsale_01.sal 對應 1 家但原版無貨）")
    print(f"貨品（事件內不重複計）: {total_goods} 件掛載")
    print(f"孤兒事件（無 NPC）: {orphan_events}")
    print(f"對不上物品: {missing_items}")
    print(f"對不上 NPC: {unmatched_npc}")
    print("售價與 Goods 價格不同（以事件售價為準）:")
    for e, cn, price, gprice, lvalue in price_mismatch:
        print(f"  {e} {cn}: 售價 {price} / Goods {gprice} / lib value {lvalue}")


if __name__ == "__main__":
    main()
