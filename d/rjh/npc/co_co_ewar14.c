// 武將 (co_ewar14) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("武將", ({ "co_ewar14", "co_ewar14" }));
    set("title", "兵營");
    set("gender", "男性");
    set("age", 20);
    set("long", "駐紮在長安的武將\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 80);
    set("int", 30);
    set("cps", 50);
    set("con", 80);
    set("max_gin", 801);
    set("max_kee", 801);
    set("max_sen", 150);
    set("max_force", 518);
    set("force", 518);
    set("combat_exp", 2500);
    set("rjh_attr", 518);
    set("rjh_generation", 0);
    set("rjh_shen", -50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 300);
    set("rjh_event", "無");
    set("family/family_name", "兵營");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（150）、基本招架（150）、基本輕功（150）、基本內功（150）。"
    ]));
    set_skill("unarmed", 150);
    set_skill("parry", 150);
    set_skill("dodge", 150);
    set_skill("force", 150);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
