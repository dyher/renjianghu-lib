// 楊州守兵 (aonew07) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("楊州守兵", ({ "aonew07", "aonew07" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 20);
    set("long", "駐紮在漢中營的官兵\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 70);
    set("int", 30);
    set("cps", 35);
    set("con", 70);
    set("max_gin", 700);
    set("max_kee", 700);
    set("max_sen", 150);
    set("max_force", 518);
    set("force", 518);
    set("combat_exp", 1500);
    set("rjh_attr", 518);
    set("rjh_generation", 0);
    set("rjh_shen", -50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（50）、基本招架（50）、基本輕功（50）、基本內功（50）。"
    ]));
    set_skill("unarmed", 50);
    set_skill("parry", 50);
    set_skill("dodge", 50);
    set_skill("force", 50);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
