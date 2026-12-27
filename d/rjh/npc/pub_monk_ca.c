// 皆空和尚 (monk_ca) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("皆空和尚", ({ "monk_ca", "monk_ca" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 60);
    set("long", "他是一名在此修行的和尚\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 35);
    set("int", 30);
    set("cps", 40);
    set("con", 35);
    set("max_gin", 350);
    set("max_kee", 350);
    set("max_sen", 150);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 2000);
    set("rjh_attr", 2);
    set("rjh_generation", 20);
    set("rjh_shen", 500);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 500);
    set("rjh_event", "monk_ca.txt");
    set("inquiry", ([
        "菩提子" : "這菩提子可是萬年菩提樹之實，相傳能消百厄，度千災呢!",
        "願意" : "阿彌陀佛，施主你身上並未帶著菩提子呀!",
        "武功" : "我所修練的功夫有基本拳腳（100）、基本內功（100）、基本輕功（100）、基本招架（100）。"
    ]));
    set_skill("unarmed", 100);
    set_skill("force", 100);
    set_skill("dodge", 100);
    set_skill("parry", 100);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
