// 笑面書生 (reader_78) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("笑面書生", ({ "reader_78", "reader_78" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 35);
    set("long", "一個看起來有點滑稽的書生\n");
    set("attitude", "peaceful");
    set("str", 55);
    set("cor", 45);
    set("int", 45);
    set("cps", 55);
    set("con", 45);
    set("max_gin", 510);
    set("max_kee", 510);
    set("max_sen", 225);
    set("max_force", 32);
    set("force", 32);
    set("combat_exp", 150000);
    set("rjh_attr", 2);
    set("rjh_generation", 90);
    set("rjh_shen", 200);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 200);
    set("rjh_event", "book_78_2.txt");
    set("inquiry", ([
        "_killwin" : "哇....痛死我也!不要再打啦!!",
        "武功" : "我所修練的功夫有基本內功（150）、基本拳腳（150）、基本招架（150）、基本輕功（150）、黑白拳法（200）。"
    ]));
    set_skill("force", 150);
    set_skill("unarmed", 150);
    set_skill("parry", 150);
    set_skill("dodge", 150);
    set_skill("rjh-unarmed-7788", 200);
    map_skill("unarmed", "rjh-unarmed-7788");
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
