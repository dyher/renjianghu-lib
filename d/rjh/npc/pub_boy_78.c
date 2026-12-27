// 笑面童子 (boy_78) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("笑面童子", ({ "boy_78", "boy_78" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 15);
    set("long", "一個看起來有點滑稽的男孩\n");
    set("attitude", "peaceful");
    set("str", 50);
    set("cor", 45);
    set("int", 45);
    set("cps", 50);
    set("con", 45);
    set("max_gin", 490);
    set("max_kee", 490);
    set("max_sen", 225);
    set("max_force", 22);
    set("force", 22);
    set("combat_exp", 100000);
    set("rjh_attr", 2);
    set("rjh_generation", 90);
    set("rjh_shen", 200);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 200);
    set("rjh_event", "book_78_1.txt");
    set("inquiry", ([
        "_killwin" : "哇....痛死我也!不要再打啦!!",
        "武功" : "我所修練的功夫有基本內功（150）、基本拳腳（150）、基本招架（150）、基本輕功（150）、黑白拳法（150）。"
    ]));
    set_skill("force", 150);
    set_skill("unarmed", 150);
    set_skill("parry", 150);
    set_skill("dodge", 150);
    set_skill("rjh-unarmed-7788", 150);
    map_skill("unarmed", "rjh-unarmed-7788");
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
