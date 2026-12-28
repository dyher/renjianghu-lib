// rjheventd.c — 人在江湖 Event 事件引擎（A 線）
//
// 語意來源：原包 XmudOS/npc/map/guanhua/CEventCommon.h + n_eventnpc.cpp
// （CN_EventNpc::LoadNpcEventFile / DoEventLimit / DoEventRun），資料由
// tools/convert_rjh_events.py 自 exe/Event/*.txt（98 檔）轉成 rjhevent_data.h。
// NPC 以 set("rjh_event", "findbook.txt") 綁定事件檔（lib 既有欄位，193 個 NPC）。
//
// 碼表（CEventCommon.h，括號內為本檔實作對應）：
//   AskItem 關鍵字 AskType LimitChoose
//     AskType: 1=可見（client 顯示可點） 2=不可見（仍可 ask，_ 開頭為內部觸發、
//              原版 cmdask 擋下，本版 ask 亦不受理 _ 開頭）
//     LimitChoose: 1=One 逐條檢查、第一條不過走該 Limit 的 [No]，全過走 Default[Yes]
//                  2=All 全部 AND，全過 Default[Yes]、否則 Default[No]
//                  （All 時各 Limit 自帶 [No]/[Yes] 訊息與動作依原版被忽略）
//   [Default]/[Limit] 內的 [No]/[Yes]：訊息 token（NULLMSG=無訊息）+ [EventRun] 串
//   Limit 碼（項目,值）：
//     2  GoodHasGot        身上有該物品/旗標（旗標存玩家 dbase rjh_flag/<名>）
//     4  GoodHasNotGot     身上沒有該物品/旗標
//     8  GoodCountMore     數量 > 值
//     10 GoodCountEqual    數量 == 值（98 檔未使用，仍實作）
//     20 GoodCountLess     數量 < 值
//     40 StatusPointMore   屬性 > 值（項目=年齡/神值/臂力/悟性/根骨/身法/戰鬥經驗/潛能）
//     80 StatusPointEqual  屬性 == 值（未使用，仍實作）
//     100 StatusPointLess  屬性 < 值
//     901 MoneyMore        金錢 > 值
//     903 MoneyLess        金錢 < 值（未使用，仍實作）
//     904 SexEqual         性別 == 項目（M/F）
//     905 FamilyEqual      門派 == 項目
//     906 FamilyNotEqual   門派 != 項目
//     907 BetrayFamily     叛師名單含項目（存 rjh_betray 陣列）
//     908 NotBetrayFamily  叛師名單不含項目（未使用，仍實作）
//   EventRun 碼（項目,值,物品種類）：
//     10 GoodCountIncrease 給物品/旗標 +值（旗標進 rjh_flag，非旗標 clone obj/rjh）
//     20 GoodCountDecrease 收走物品/旗標 值個（裝備中不收，依原版）
//     40 StatusPointSet    屬性設為值
//     80 StatusPointIncrease 屬性 +值
//     100 StatusPointDecrease 屬性 -值（下限 0，神值除外依原版）
//     901 MoneySet / 902 MoneyIncrease / 903 MoneyDecrease 金錢設/加/減（銅錢）
//     904 GoodCountSet     旗標數量設為值（非旗標原版 no-op，本版補設實體數量，1 處）
//     905 ClearBetray      清除單一叛師記錄（項目=門派名）
//     906 ClearAllBetray   清全部叛師（原版 DoEventRun 無此 case，本版補實作，近似）
//     907 SetFamily        拜師/入門派（項目=拜對方為師 或 門派名/無門派）
//     908 GoKill           NPC 追殺玩家（原版 KillProc，本版 kill_ob 近似）
//     909 GoFight          NPC 切磋（未使用，仍實作 fight_ob）
//     910 JoboMap          地圖跳躍（原版送 client，本版直接 move 房間，近似）
//     911 ReLifenew        轉世（本版近似重置，見 do_run）
//   物品種類 GoodKind：0未定義 1非物品 2食物 4裝備 8武器 10書 20藥 80酒袋
//                      100一般 200旗標（旗標不 clone 實體，存 rjh_flag/<名> 計數）
//   屬性對應：年齡=age 神值=shen 臂力=str 悟性=int 根骨=con 身法=cps
//             戰鬥經驗=combat_exp 潛能=potential 有效氣=eff_kee 有效精=eff_gin
//             金錢=身上 coin/silver/gold 物件總值（銅錢單位） 門派=family/family_name

#include <ansi.h>

inherit F_CLEAN_UP;

#include "rjhevent_data.h"

// ---------- 基本查詢 ----------

string *query_event_keywords(string file, int visible_only)
{
    mixed *asks;
    string *ret = ({});
    int i;
    asks = event_data[file];
    if( !arrayp(asks) ) return ret;
    for(i = 0; i < sizeof(asks); i++)
        if( !visible_only || asks[i][1] == 1 )
            ret += ({ asks[i][0] });
    return ret;
}

int query_flag(object me, string name)
{
    return (int)me->query("rjh_flag/" + name);
}

void set_flag(object me, string name, int val)
{
    if( val <= 0 ) me->delete("rjh_flag/" + name);
    else me->set("rjh_flag/" + name, val);
}

// 身上某中文名物品數量（旗標另計 rjh_flag；實體旗標物件也算）
int query_item_count(object me, string name, int kind)
{
    object *inv;
    int i, total = 0;
    if( kind == 200 ) total += query_flag(me, name);
    inv = all_inventory(me);
    for(i = 0; i < sizeof(inv); i++) {
        if( inv[i]->query("name") == name ) {
            if( function_exists("query_amount", inv[i]) && (int)inv[i]->query_amount() > 1 )
                total += (int)inv[i]->query_amount();
            else
                total += 1;
        }
    }
    return total;
}

int query_money(object me)
{
    object *inv;
    int i, total = 0;
    inv = all_inventory(me);
    for(i = 0; i < sizeof(inv); i++)
        if( inv[i]->query("money_id") )
            total += (int)inv[i]->value();
    return total;
}

// clone coin：lib 的 set_default_object(__FILE__) 在現行 driver 會丟
// "Could not load object" 錯誤並中斷 create，catch 後手動補齊欄位再給。
object make_coin(int amount)
{
    object ob;
    string err = catch(ob = new(COIN_OB));
    if( !ob ) return 0;
    // default_ob 被設成字串路徑會讓後續 query 全爆，改指藍圖物件
    catch(ob->set_default_object(load_object(COIN_OB)));
    ob->set("money_id", "coin");
    ob->set("base_value", 1);
    ob->set("base_unit", "文");
    ob->set("base_weight", 1);
    ob->set("unit", "些");
    catch(ob->set_amount(amount));
    return ob;
}

void add_money(object me, int amount)
{
    object ob;
    if( amount == 0 ) return;
    if( amount > 0 ) {
        ob = make_coin(amount);
        if( ob ) ob->move(me);
        return;
    }
    // 扣款：重建為 coin，避免 finance pay_money 的面額 bug；總額守恆
    amount = query_money(me) + amount;
    if( amount < 0 ) amount = 0;
    foreach(object o in all_inventory(me))
        if( o->query("money_id") ) destruct(o);
    if( amount > 0 ) {
        ob = make_coin(amount);
        if( ob ) ob->move(me);
    }
}

string query_family(object me)
{
    string fam = me->query("family/family_name");
    return stringp(fam) && fam != "" ? fam : "無門派";
}

string *query_betray(object me)
{
    mixed b = me->query("rjh_betray");
    return arrayp(b) ? b : ({});
}

int query_status(object me, string name)
{
    switch(name) {
    case "年齡": return (int)me->query("age");
    case "神值": return (int)me->query("shen");
    case "臂力": return (int)me->query("str");
    case "悟性": return (int)me->query("int");
    case "根骨": return (int)me->query("con");
    case "身法": return (int)me->query("cps");
    case "戰鬥經驗": return (int)me->query("combat_exp");
    case "潛能": return (int)me->query("potential");
    case "有效氣": return (int)me->query("eff_kee");
    case "有效精": return (int)me->query("eff_gin");
    }
    return 0;
}

void set_status(object me, string name, int val)
{
    switch(name) {
    case "年齡": me->set("age", val); break;
    case "神值": me->set("shen", val); me->set("rjh_shen", val); break;
    case "臂力": me->set("str", val); break;
    case "悟性": me->set("int", val); break;
    case "根骨": me->set("con", val); break;
    case "身法": me->set("cps", val); break;
    case "戰鬥經驗": me->set("combat_exp", val); break;
    case "潛能": me->set("potential", val); break;
    case "有效氣": me->set("eff_kee", val); break;
    case "有效精": me->set("eff_gin", val); break;
    }
}

// ---------- 物品給/收 ----------

// 回傳 0 成功，字串為錯誤訊息（原版給不出物品時回 ERROR 並中止該串顯示）
string give_item(object me, string name, int count, int kind)
{
    string path;
    object ob;
    int i;
    if( kind == 200 ) {
        int nv = query_flag(me, name) + count;
        // 旗標為布林語意（原版 Limit 只判有/無），封頂 1 防重複觸發刷旗標；
        // 計數器類（流寇計數器等）不在此限，照常累加。
        if( strlen(name) > 2 && name[strlen(name) - 2..] == "旗標" && nv > 1 ) nv = 1;
        set_flag(me, name, nv);
        return 0;
    }
    path = item_path[name];
    if( !stringp(path) )
        return "（系統：物品「" + name + "」在 lib 無對應定義，無法給予）";
    for(i = 0; i < count; i++) {
        // 部分裝備/武器 clone 時 set_default_object 會丟錯誤，catch 後物件仍可用；
        // default_ob 字串路徑會讓後續 query 爆掉，改指藍圖物件
        if( catch(ob = new(path)) && ob )
            catch(ob->set_default_object(load_object(path)));
        if( !ob ) return "（系統：物品「" + name + "」建立失敗）";
        if( !ob->move(me) ) {
            ob->move(environment(me));
            tell_object(me, "你拿不動了，" + name + "掉在地上。\n");
        }
    }
    tell_object(me, "你得到了" + chinese_number(count) + "個" + name + "。\n");
    return 0;
}

string take_item(object me, string name, int count, int kind)
{
    object *inv;
    int i, left = count, unequipped = 0;
    if( kind == 200 ) {
        // 原版旗標不做數量/裝備檢查，直接逐個扣（扣到 0 為止）
        set_flag(me, name, query_flag(me, name) - count);
        // 身上若有實體旗標物件一併清掉，避免雙計
        foreach(object o in all_inventory(me))
            if( o->query("name") == name ) destruct(o);
        return 0;
    }
    inv = all_inventory(me);
    for(i = 0; i < sizeof(inv); i++)
        if( inv[i]->query("name") == name && !inv[i]->query("equipped") )
            unequipped += (function_exists("query_amount", inv[i])
                           && (int)inv[i]->query_amount() > 1)
                          ? (int)inv[i]->query_amount() : 1;
    if( query_item_count(me, name, kind) < count )
        return "你現在身上的" + name + "不夠哦!";
    if( unequipped < count )
        return "先卸下你現在身上裝備的" + name + "吧";
    for(i = 0; i < sizeof(inv) && left > 0; i++) {
        if( inv[i]->query("name") != name || inv[i]->query("equipped") ) continue;
        if( function_exists("query_amount", inv[i]) && (int)inv[i]->query_amount() > 1 ) {
            int amt = (int)inv[i]->query_amount();
            if( amt <= left ) { left -= amt; destruct(inv[i]); }
            else { inv[i]->set_amount(amt - left); left = 0; }
        } else {
            destruct(inv[i]);
            left--;
        }
    }
    tell_object(me, "你交出了" + chinese_number(count) + "個" + name + "。\n");
    return 0;
}

// 原版 CheckGoodWeight：可攜重量 = 臂力*1000，旗標不計（lib 旗標重量為轉換預設值）
string check_weight(object me, mixed *runs)
{
    int delta = 0, i;
    string items = "";
    object ob;
    for(i = 0; i < sizeof(runs); i++) {
        int code = runs[i][0], kind = runs[i][3];
        string name = runs[i][1];
        if( kind == 200 ) continue;
        if( code != 10 && code != 904 && code != 20 ) continue;
        if( !stringp(item_path[name]) ) continue;
        ob = load_object(item_path[name]);
        if( !ob ) continue;
        if( code == 20 ) delta -= (int)ob->query_weight() * runs[i][2];
        else { delta += (int)ob->query_weight() * runs[i][2]; items += name + "、"; }
    }
    if( delta > 0 && (int)me->query_encumbrance() + delta > (int)me->query("str") * 1000 )
        return sprintf("%s可攜帶重量%d，目前攜帶重量%d，%s等物品總重量約%d，超過負重限制",
                       me->query("name"), (int)me->query("str") * 1000,
                       (int)me->query_encumbrance(), items, delta);
    return 0;
}

// ---------- EventRun 執行 ----------

string do_run(object me, object npc, mixed *run)
{
    int code = run[0], val = run[2], kind = run[3];
    string item = run[1];
    string old_fam;
    switch(code) {
    case 10: return give_item(me, item, val, kind);
    case 20: return take_item(me, item, val, kind);
    case 40: set_status(me, item, val); return 0;
    case 80: set_status(me, item, query_status(me, item) + val); return 0;
    case 100: {
        int v = query_status(me, item) - val;
        if( v < 0 && item != "神值" ) v = 0;   // 原版神值不夾下限
        set_status(me, item, v);
        return 0;
    }
    case 901: add_money(me, val - query_money(me)); return 0;
    case 902:
        add_money(me, val);
        tell_object(me, "你得到了" + val + "文銅錢。\n");
        return 0;
    case 903:
        add_money(me, -val);
        tell_object(me, "你付出了" + val + "文銅錢。\n");
        return 0;
    case 904:
        if( kind == 200 ) { set_flag(me, item, val); return 0; }
        // 非旗標原版為 no-op；本版補設實體數量（僅 onedeng 一燈的信 1 處，近似）
        {
            int cur = query_item_count(me, item, kind);
            if( cur < val ) return give_item(me, item, val - cur, kind);
            if( cur > val ) return take_item(me, item, cur - val, kind);
            return 0;
        }
    case 905:
        me->set("rjh_betray", query_betray(me) - ({ item }));
        return 0;
    case 906:   // 原版無此 case，本版補實作（近似）
        me->delete("rjh_betray");
        return 0;
    case 907:
        old_fam = query_family(me);
        if( item == "拜對方為師" ) {
            string fam = npc->query("family/family_name");
            if( !stringp(fam) || fam == "" ) fam = npc->query("title");
            if( old_fam != "無門派" && old_fam != fam
                && member_array(old_fam, query_betray(me)) == -1 )
                me->set("rjh_betray", query_betray(me) + ({ old_fam }));
            me->set("family/family_name", fam);
            me->set("family/master_id", npc->query("id"));
            me->set("family/master_name", npc->query("name"));
            me->set("family/generation",
                    (int)(npc->query("family/generation") || npc->query("rjh_generation")) + 1);
            tell_object(me, "你拜入了" + fam + "，師父是" + npc->query("name") + "。\n");
        } else {
            if( old_fam != "無門派" && old_fam != item
                && member_array(old_fam, query_betray(me)) == -1 )
                me->set("rjh_betray", query_betray(me) + ({ old_fam }));
            if( item == "無門派" ) me->delete("family");
            else {
                me->set("family/family_name", item);
                me->delete("family/master_id");
                me->delete("family/master_name");
                me->set("family/generation", 99);   // 原版直入門派輩份 99
            }
            tell_object(me, "你的門派成為了" + item + "。\n");
        }
        return 0;
    case 908:   // GoKill 近似
        npc->kill_ob(me);
        return 0;
    case 909:   // GoFight（資料未使用）
        npc->fight_ob(me);
        return 0;
    case 910: { // JoboMap 近似：直接移動到對應房間
        string path = room_path[item];
        if( !stringp(path) ) return "（系統：跳躍目標 " + item + " 無對應房間）";
        tell_object(me, "你被送往了另一處地方……\n");
        me->move(path);
        return 0;
    }
    case 911:   // ReLifenew 轉世近似：原版另清技能表/內力精力上限，本版只重置核心值
        if( item == "relife" && !(int)me->query("rjh_relife") ) {
            me->set("combat_exp", 100);
            me->set("potential", 0);
            me->set("age", 20);
            me->set("rjh_relife", 1);
            me->delete("rjh_betray");
            tell_object(me, "你轉世重生了！\n");
        }
        return 0;
    }
    return "（系統：未支援的 EventRun 碼 " + code + "）";
}

// 執行一組 [No]/[Yes]：先負重檢查，再逐條跑動作，最後回訊息
void do_yesno(object me, object npc, mixed *yn)
{
    string msg = yn[0], err, werr;
    mixed *runs = yn[1];
    int i;
    werr = check_weight(me, runs);
    if( werr ) { tell_object(me, werr + "\n"); return; }
    for(i = 0; i < sizeof(runs); i++) {
        err = do_run(me, npc, runs[i]);
        if( err ) tell_object(me, err + "\n");
    }
    if( msg != "" )
        message_vision(CYN "$N說道：" + msg + "\n" NOR, npc);
}

// ---------- Limit 判定 ----------

int check_limit(object me, mixed *lim)
{
    int code = lim[0], val = lim[2], kind = lim[3];
    string item = lim[1];
    switch(code) {
    case 2:   return query_item_count(me, item, kind) > 0;
    case 4:   return query_item_count(me, item, kind) == 0;
    case 8:   return query_item_count(me, item, kind) > val;
    case 10:  return query_item_count(me, item, kind) == val;
    case 20:  return query_item_count(me, item, kind) < val;
    case 40:  return query_status(me, item) > val;
    case 80:  return query_status(me, item) == val;
    case 100: return query_status(me, item) < val;
    case 901: return query_money(me) > val;
    case 903: return query_money(me) < val;
    case 904: return (me->query("gender") == "男性" ? "M" : "F") == item;
    case 905: return query_family(me) == item;
    case 906: return query_family(me) != item;
    case 907: return member_array(item, query_betray(me)) != -1;
    case 908: return member_array(item, query_betray(me)) == -1;
    }
    return 1;
}

// ---------- 主入口：ask 事件 ----------

int do_event_internal(object me, object npc, string topic);

// 回傳 1 表示已由事件引擎處理（ask.c 不再走 inquiry）
int do_event_ask(object me, object npc, string topic)
{
    // 原版 cmdask：_ 開頭關鍵字改成 _CannotAsk_（內部觸發不開放玩家 ask）
    if( topic[0] == '_' ) return 0;
    return do_event_internal(me, npc, topic);
}

// 內部觸發入口（原版 combat.cpp：擊殺 _killwin／切磋勝 _fightwin，
// 對手為事件 NPC 時以勝利玩家為主體 DoAsk；_killlost/_fightlost 資料無定義、
// 呼叫自然無效）。條件/旗標/獎勵全走同一套 Limit/EventRun，防重複靠
// Limit 條件＋旗標封頂（見 give_item）。
int do_event_internal(object me, object npc, string topic)
{
    string file = npc->query("rjh_event");
    mixed *asks, *ask = 0, *limits;
    int i, is_yes;
    if( !objectp(me) || !objectp(npc) ) return 0;
    if( !stringp(file) || file == "" || file == "無" ) return 0;
    asks = event_data[file];
    if( !arrayp(asks) ) return 0;
    for(i = 0; i < sizeof(asks); i++)
        if( asks[i][0] == topic ) { ask = asks[i]; break; }
    if( !ask ) return 0;

    limits = ask[5];
    if( ask[2] == 1 ) {
        // One：第一條不過走該 Limit 的 [No]；全過走 Default[Yes]
        for(i = 0; i < sizeof(limits); i++) {
            if( !check_limit(me, limits[i]) ) {
                do_yesno(me, npc, limits[i][4]);
                return 1;
            }
        }
        do_yesno(me, npc, ask[4]);
        return 1;
    }
    // All：全部 AND（原版 907 BetrayFamily 會覆寫 IsYes=1，屬原版 bug，本版照正確 AND）
    is_yes = 1;
    for(i = 0; i < sizeof(limits); i++)
        if( !check_limit(me, limits[i]) ) is_yes = 0;
    do_yesno(me, npc, is_yes ? ask[4] : ask[3]);
    return 1;
}

// ---------- inquiry 副作用標記 ----------
// 原版 NPC 詢問文字內的括號標記（如鏢頭「(拿到功德箱gongdebox)」
// 「(給信，拿100銅錢，+100正神)」）在原版是寫死在 N_BiaoTou::DoAsk 的邏輯；
// 本版：鏢頭照原版條件實作，其餘走通用標記解析（拿到X/拿N銅錢/±N正神/給X）。

string process_inquiry(object me, object npc, string topic, string msg)
{
    string key = topic;
    int a, b;
    // 去掉 [ ] 包裹與原版關鍵字對齊（inquiry key 是 [願意]，原版關鍵字是 願意）
    if( strlen(key) > 2 && key[0] == '[' && key[strlen(key) - 1] == ']' )
        key = key[1..<2];

    if( npc->query("id") == "escort1" ) {
        if( key == "願意" ) {
            if( query_item_count(me, "信", 100) > 0 )
                return "你已經完成任務了嗎？";
            if( query_item_count(me, "功德箱", 100) > 0 )
                return "一切就拜託你了！";
            give_item(me, "功德箱", 1, 100);
            return msg;
        }
        if( key == "信" ) {
            if( query_item_count(me, "信", 100) == 0 )
                return "什麼信？我不知道!";
            take_item(me, "信", 1, 100);
            add_money(me, 100);
            set_status(me, "神值", query_status(me, "神值") + 100);
            tell_object(me, "你得到了100文銅錢，正神增加了100。\n");
            return msg;
        }
        return msg;
    }

    // 通用標記：掃描括號內容
    a = strsrch(msg, "(");
    if( a == -1 ) a = strsrch(msg, "（");
    if( a == -1 ) return msg;
    b = strsrch(msg, ")", a);
    if( b == -1 ) b = strsrch(msg, "）", a);
    if( b == -1 || b <= a ) return msg;
    {
        string inner = msg[a + 1..b - 1];
        string name, idpart;
        int n;
        if( sscanf(inner, "拿到%s", name) == 1 ) {
            // 尾端英文 id（如 功德箱gongdebox）剝掉，只留中文名
            idpart = "";
            while( strlen(name) > 0 && name[strlen(name) - 1] < 128 ) {
                idpart = name[strlen(name) - 1..<1] + idpart;
                name = name[0..<2];
            }
            if( query_item_count(me, name, 100) == 0 )
                give_item(me, name, 1, 100);
            return msg;
        }
        // 給X，拿N銅錢，+M正神 類：有給物要求時，沒物品就不發獎（防重複刷）
        if( sscanf(inner, "給%s，拿%d銅錢，+%d正神", name, n, b) == 3
            || sscanf(inner, "給%s,拿%d銅錢,＋%d正神", name, n, b) == 3 ) {
            if( query_item_count(me, name, 100) == 0 ) return msg;
            take_item(me, name, 1, 100);
            add_money(me, n);
            set_status(me, "神值", query_status(me, "神值") + b);
            tell_object(me, "你得到了" + n + "文銅錢，正神增加了" + b + "。\n");
            return msg;
        }
        if( sscanf(inner, "拿%d銅錢", n) == 1 ) {
            add_money(me, n);
            tell_object(me, "你得到了" + n + "文銅錢。\n");
            return msg;
        }
        if( sscanf(inner, "+%d正神", n) == 1 ) {
            set_status(me, "神值", query_status(me, "神值") + n);
            return msg;
        }
    }
    return msg;
}
