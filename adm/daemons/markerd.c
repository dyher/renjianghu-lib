// markerd.c
// 人在江湖標記 adapter（lib 端）：仿原版 $編號$ 標記協定下發結構化幀。
// 契約（與 www 端共用，勿改）：幀以 ESC(\x1b) 結尾；
//   $7900$ 32 整數逗號串+稱號（順序照原版 ServerSendMsg.cpp sscanf：
//     age,shen,str,int,con,dex,effqi,maxqi,effjing,maxjing,effjinli,
//     maxjinli,addjinli,effneili,maxneili,addneili,exp,qianneng,score,
//     generation,money,status,eat,maxeat,drink,maxdrink,killnpc,
//     killplayer,killed,playerstatus,betray,mudtime,title）
//   $1006$ 房間id 房名 出口csv
//   $1014$ NPC清單（id:名字 逗號串） 玩家清單（同形狀，含自己）
//   $101$ id 名字（進房）／$102$ id 名字（離房）
//   聊天 $3007$ say、$3002$ talk、$3003$ shout、$3001$ tell、
//        $3080$ emote，格式 $編號$ 發話者 內容（內容可含空白，放最後）
//   $7098$ 攻擊者id 目標id 傷害 目標氣 目標氣上限；$7099$ 戰鬥敘述文字
//   $3025$/$3026$ 物品增減 id 名字；$3082$ ok、$3083$ fail 文字
// 空清單以 "-" 佔位，避免空白分詞塌陷。只送 present_mode=="marker"
// 的連線（master connect 依 port 綁：8888=marker，其餘 text）；
// telnet 連線完全不受影響。一般文字照常送出（降級保留，www 顯示）。
// 所有 emit 皆 catch 包裹，標記層出錯不得拖垮遊戲邏輯。

#define MARKER_ESC "\u001b"

void create()
{
    seteuid(getuid());
}

int is_marker(object ob)
{
    return objectp(ob) && interactive(ob)
        && ob->query_temp("present_mode") == "marker";
}

// 去 ANSI 色碼（ESC[...m），其餘 ESC 一併去掉，避免污染分幀。
string strip_ansi(string s)
{
    string *parts, out;
    int i, j;

    if( !stringp(s) ) return "";
    if( strsrch(s, MARKER_ESC) == -1 ) return s;
    parts = explode(s, MARKER_ESC);
    out = parts[0];
    for(i = 1; i < sizeof(parts); i++) {
        if( strlen(parts[i]) && parts[i][0] == '[' ) {
            j = strsrch(parts[i], "m");
            if( j != -1 ) {
                out += parts[i][j+1..];
                continue;
            }
        }
        out += parts[i];
    }
    return out;
}

// 單一 token 欄位（id/名字/稱號/房名）：空白、逗號、冒號、換行會破壞
// 空白分詞與逗號串，一律清掉；空值以 "-" 佔位。
string clean_token(mixed s)
{
    string out;

    if( !stringp(s) ) return "-";
    out = strip_ansi(s);
    out = replace_string(out, " ", "_");
    out = replace_string(out, "\t", "_");
    out = replace_string(out, "\n", "");
    out = replace_string(out, "\r", "");
    out = replace_string(out, ",", "");
    out = replace_string(out, ":", "");
    if( out == "" ) return "-";
    return out;
}

// 自由文字欄位（聊天內容/戰鬥敘述，放幀尾可含空白）：
// 只去 ANSI 與換行，避免假 ESC 提前切幀。
string clean_text(mixed s)
{
    string out;

    if( !stringp(s) ) return "";
    out = strip_ansi(s);
    out = replace_string(out, "\r", " ");
    out = replace_string(out, "\n", " ");
    while( strlen(out) && out[0] == ' ' ) out = out[1..];
    while( strlen(out) && out[<1] == ' ' ) out = out[0..<2];
    return out;
}

private void send_frame(object ob, string frame)
{
    if( is_marker(ob) )
        tell_object(ob, frame + MARKER_ESC);
}

private int qint(object ob, string prop)
{
    return (int)ob->query(prop);
}

private string ob_id(object ob)
{
    string id;

    id = ob->query("id");
    if( !stringp(id) || id == "" ) id = base_name(ob);
    return clean_token(id);
}

private string ob_name(object ob)
{
    string name;

    name = ob->query("name");
    if( !stringp(name) || name == "" ) name = ob->name();
    return clean_token(name);
}

// ---------- $7900$ 全狀態 ----------
private void do_status(object ob)
{
    int *v;
    int shen, dex, jinli, maxjinli, addjinli, money, betray, pstatus;
    string title;
    object coin;
    mixed b;

    if( !is_marker(ob) ) return;

    shen = qint(ob, "shen");
    if( !shen ) shen = qint(ob, "rjh_shen");
    dex = qint(ob, "dex");
    if( !dex ) dex = qint(ob, "cps");
    // 精力：hub 新手包寫 jingli/max_jingli；舊玩家/NPC 無此欄時退回神(sen)。
    if( qint(ob, "max_jingli") > 0 ) {
        jinli = qint(ob, "jingli");
        maxjinli = qint(ob, "max_jingli");
        addjinli = qint(ob, "jingli_factor");
    } else {
        jinli = qint(ob, "sen");
        maxjinli = qint(ob, "max_sen");
        addjinli = qint(ob, "mana_factor");
    }
    // money：銅錢總值（銅1/銀100/金10000/銀票100000，照 std/money base_value）
    money = 0;
    if( coin = present("coin_money", ob) )
        money += (int)coin->query_amount();
    if( coin = present("silver_money", ob) )
        money += (int)coin->query_amount() * 100;
    if( coin = present("gold_money", ob) )
        money += (int)coin->query_amount() * 10000;
    if( coin = present("thousand-cash_money", ob) )
        money += (int)coin->query_amount() * 100000;
    // betray：叛師門派數（rjh_betray 陣列），無則退回計數欄。
    b = ob->query("rjh_betray");
    if( pointerp(b) ) betray = sizeof(b);
    else betray = qint(ob, "betrayer_count");
    // playerstatus（推斷編碼）：0 正常、1 昏迷/死亡、2 鬼魂。
    pstatus = 0;
    if( !living(ob) ) pstatus = 1;
    if( ob->is_ghost() ) pstatus = 2;

    v = ({
        qint(ob, "age"), shen,
        qint(ob, "str"), qint(ob, "int"), qint(ob, "con"), dex,
        qint(ob, "kee"), qint(ob, "max_kee"),
        qint(ob, "gin"), qint(ob, "max_gin"),
        jinli, maxjinli, addjinli,
        qint(ob, "force"), qint(ob, "max_force"), qint(ob, "force_factor"),
        qint(ob, "combat_exp"),
        qint(ob, "potential") - qint(ob, "learned_points"),
        qint(ob, "score"),
        qint(ob, "family/generation") || qint(ob, "rjh_generation"),
        money,
        qint(ob, "bellicosity"),   // status：殺氣（推斷對應）
        qint(ob, "food"), (int)ob->max_food_capacity(),
        qint(ob, "water"), (int)ob->max_water_capacity(),
        qint(ob, "MKS"), qint(ob, "PKS"),
        qint(ob, "killed") || qint(ob, "death_count"),
        pstatus, betray,
        qint(ob, "mud_age"),
    });
    title = ob->query("title");
    if( !stringp(title) || title == "" ) title = "普通百姓";
    {
        string csv;
        int i;
        csv = "";
        for(i = 0; i < sizeof(v); i++)
            csv += (i ? "," : "") + sprintf("%d", v[i]);
        send_frame(ob, "$7900$ " + csv + "," + clean_token(title));
    }
}

void emit_status(object ob)
{
    catch(do_status(ob));
}

// ---------- $1006$ 換圖 + $1014$ 地圖定義 ----------
private string member_list(object room, int want_user)
{
    object *inv;
    string *list;
    int i;

    inv = all_inventory(room);
    list = ({});
    for(i = 0; i < sizeof(inv); i++) {
        if( !living(inv[i]) || !inv[i]->is_character() ) continue;
        if( want_user && !userp(inv[i]) ) continue;
        if( !want_user && userp(inv[i]) ) continue;
        list += ({ ob_id(inv[i]) + ":" + ob_name(inv[i]) });
    }
    if( !sizeof(list) ) return "-";
    return implode(list, ",");
}

private void do_room(object ob)
{
    object room;
    mapping exits;
    string room_name, exit_csv;

    if( !is_marker(ob) ) return;
    room = environment(ob);
    if( !objectp(room) ) return;

    room_name = room->query("short");
    if( !stringp(room_name) || room_name == "" )
        room_name = base_name(room);
    exits = room->query("exits");
    if( mapp(exits) && sizeof(exits) )
        exit_csv = implode(keys(exits), ",");
    else
        exit_csv = "-";

    send_frame(ob, "$1006$ " + clean_token(base_name(room)) + " "
        + clean_token(room_name) + " " + exit_csv);
    send_frame(ob, "$1014$ " + member_list(room, 0) + " "
        + member_list(room, 1));
}

void emit_room(object ob)
{
    catch(do_room(ob));
}

// 進世界/移動後/重連：換圖+地圖定義+全狀態一次送齊。
void emit_snapshot(object ob)
{
    catch(do_room(ob));
    catch(do_status(ob));
}

// ---------- $101$/$102$ 同房進出 ----------
private void notify_room(object room, object mover, int joined)
{
    object *inv;
    int i;

    if( !objectp(room) || living(room) ) return;
    inv = all_inventory(room);
    for(i = 0; i < sizeof(inv); i++) {
        if( inv[i] == mover ) continue;
        send_frame(inv[i], (joined ? "$101$ " : "$102$ ")
            + ob_id(mover) + " " + ob_name(mover));
    }
}

void emit_enter_leave(object mover, object old_env, object new_env)
{
    catch(notify_room(old_env, mover, 0));
    catch(notify_room(new_env, mover, 1));
}

// quit/離線：通知同房其他人離房。
void emit_leave(object mover)
{
    if( objectp(mover) )
        catch(notify_room(environment(mover), mover, 0));
}

// ---------- 聊天分流 ----------
private void do_chat(object *targets, int code, string who, string content)
{
    string frame;
    int i;

    content = clean_text(content);
    if( content == "" ) content = "...";
    frame = "$" + code + "$ " + clean_token(who) + " " + content;
    for(i = 0; i < sizeof(targets); i++)
        send_frame(targets[i], frame);
}

void emit_chat(object *targets, int code, string who, string content)
{
    if( pointerp(targets) )
        catch(do_chat(targets, code, who, content));
}

void emit_chat_room(object room, int code, string who, string content)
{
    if( objectp(room) )
        catch(do_chat(all_inventory(room), code, who, content));
}

void emit_chat_all(int code, string who, string content)
{
    catch(do_chat(users(), code, who, content));
}

// ---------- $7098$/$7099$ 戰鬥 ----------
private void do_combat(object me, object victim, int damage, string text)
{
    object room;
    object *targets;
    string frame_data, frame_text;
    int i, vkee;

    if( damage < 0 ) damage = 0;   // RESULT_DODGE/PARRY 等負值歸零
    vkee = qint(victim, "kee");
    if( vkee < 0 ) vkee = 0;
    frame_data = "$7098$ " + ob_id(me) + " " + ob_id(victim) + " "
        + damage + " " + vkee + " " + qint(victim, "max_kee");
    text = clean_text(text);
    frame_text = (text == "") ? 0 : "$7099$ " + text;

    room = environment(me);
    if( objectp(room) ) targets = all_inventory(room);
    else targets = ({ me, victim });
    for(i = 0; i < sizeof(targets); i++) {
        send_frame(targets[i], frame_data);
        if( frame_text ) send_frame(targets[i], frame_text);
    }
    // 狀態變化同步：受擊者（及命中時攻擊者經驗/潛能）刷 $7900$。
    if( userp(victim) ) catch(do_status(victim));
    if( damage > 0 && userp(me) ) catch(do_status(me));
}

void emit_combat(object me, object victim, int damage, string text)
{
    if( objectp(me) && objectp(victim) )
        catch(do_combat(me, victim, damage, text));
}

// ---------- $3025$/$3026$ 物品增減 ----------
void emit_item(object owner, object item, int added)
{
    if( !objectp(owner) || !objectp(item) ) return;
    catch(send_frame(owner, (added ? "$3025$ " : "$3026$ ")
        + ob_id(item) + " " + ob_name(item)));
}

// ---------- $3082$ ok / $3083$ fail ----------
void emit_ok(object ob, string text)
{
    text = clean_text(text);
    if( text == "" ) text = "ok";
    catch(send_frame(ob, "$3082$ " + text));
}

void emit_fail(object ob, string text)
{
    text = clean_text(text);
    if( text == "" ) text = "fail";
    catch(send_frame(ob, "$3083$ " + text));
}
