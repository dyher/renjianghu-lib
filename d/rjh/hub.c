// 人在江湖 - 江湖驛站（中樞）
inherit ROOM;

void create()
{
    set("short", "人在江湖·江湖驛站");
    set("long", @LONG
這裡是《人在江湖》的世界中樞——江湖驛站。來自四面八方的俠客在此歇腳、
交流武藝、結伴闖蕩。驛站中央豎立著一塊巨大的指路石碑，上面刻著通往各派
各城的快捷通道；若要前往某地，可使用 rjh go <代碼>，例如：
    rjh go em    (峨嵋派)     rjh go sl   (少林寺)
    rjh go wd    (武當派)     rjh go hs   (華山派)
    rjh go gb    (丐幫)       rjh go cd   (成都城)

想向身邊的前輩學武，可用：rjhlearn <武功英文名> from <師父ID>
查看技能用 skills，裝備武器用 wield，穿防具用 wear，攻擊用 fight 或 kill。
LONG
    );
    set("exits", ([
        "em" : "/d/rjh/em/em_12pa",
        "sl" : "/d/rjh/sl/sl_ble",
        "wd" : "/d/rjh/wd/wd_cjg",
        "hs" : "/d/rjh/hs/hs_bcx",
        "gb" : "/d/rjh/gb/gb_em",
        "cd" : "/d/rjh/cd/cd_bank",
        "ca" : "/d/rjh/ca/ca_bank",
        "ly" : "/d/rjh/ly/ly_bcmen",
        "jz" : "/d/rjh/jz/jz_bcmen",
        "yz" : "/d/rjh/yz/yz_bank",
        "xy" : "/d/rjh/xy/xy_b_fly",
        "kd" : "/d/rjh/kd/kad_k01",
        "mc" : "/d/rjh/mc/backplace_01",
        "xx" : "/d/rjh/xx/xx1_white11",
        "ym" : "/d/rjh/ym/ym_bdjie",
        "bw" : "/d/rjh/bw/blackhouse_01",
    ]));
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}

void init()
{
    object me = this_player();
    if( objectp(me) && userp(me) && !me->query("rjh_kit") ) {
        object w, c;
        me->set("literate", 1);
        me->set_skill("literate", 20);
        me->set_skill("force", 10);
        me->set_skill("unarmed", 10);
        me->set_skill("sword", 10);
        me->set_skill("blade", 10);
        me->set_skill("dodge", 10);
        me->set_skill("parry", 10);
        me->add("potential", 500);
        me->set("max_force", 60);
        me->set("force", 60);
        me->set("max_jingli", 100);
        me->set("jingli", 100);
        me->set("shen", 0);
        w = new("/obj/rjh/weapon/changjian");
        if( objectp(w) ) { w->move(me); w->wield(); }
        // 新手護甲改布衣：鐵甲 20000+長劍 9000+登入布衣 3000 超過
        // 新玩家負重（臂力30*1000），會擋住任務給物（家書等）。
        c = new("/obj/cloth");
        if( objectp(c) ) { c->move(me); c->wear(); }
        me->set_skill("rjh-sword-emei", 15);
        me->map_skill("sword", "rjh-sword-emei");
        me->set_skill("rjh-force-emei", 15);
        me->map_skill("force", "rjh-force-emei");
        me->set("rjh_kit", 1);
        tell_object(me, "驛站老闆遞給你一把長劍與護甲，並指點了幾招基本功。祝你在江湖闖出一番名堂！\n");
    }
}

void start_death(object me)
{
    if( !objectp(me) ) return;
    me->reincarnate();
    me->set("gin", me->query("max_gin"));
    me->set("kee", me->query("max_kee"));
    me->set("sen", me->query("max_sen"));
    me->revive(1);
    me->move(this_object());
    tell_object(me, "你從鬼門關前被江湖驛站的老闆拉了回來，魂魄歸位，重回江湖！\n");
}
