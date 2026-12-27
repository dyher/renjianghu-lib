// 成坤 (pubnew_01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("成坤", ({ "pubnew_01", "pubnew_01" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 0);
    set("long", "為明教謝遜的師父\n");
    set("attitude", "peaceful");
    set("str", 120);
    set("cor", 100);
    set("int", 50);
    set("cps", 120);
    set("con", 100);
    set("max_gin", 1003);
    set("max_kee", 1003);
    set("max_sen", 250);
    set("max_force", 3);
    set("force", 3);
    set("combat_exp", 8000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", -2000);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 10);
    set("rjh_event", "new_a01.txt");
    set("family/family_name", "少林派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "_killwin" : "你得到了100兩",
        "武功" : "我所修練的功夫有基本拳腳（150）、基本刀法（150）、基本輕功（150）、基本內功（150）、基本招架（150）、基本棍法（150）。"
    ]));
    set_skill("unarmed", 150);
    set_skill("blade", 150);
    set_skill("dodge", 150);
    set_skill("force", 150);
    set_skill("parry", 150);
    set_skill("staff", 150);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
