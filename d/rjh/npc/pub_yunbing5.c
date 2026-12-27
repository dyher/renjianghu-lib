// 韃子兵 (yunbing5) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("韃子兵", ({ "yunbing5", "yunbing5" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 30);
    set("long", "蒙古族的兵士\n");
    set("attitude", "peaceful");
    set("str", 29);
    set("cor", 29);
    set("int", 29);
    set("cps", 29);
    set("con", 29);
    set("max_gin", 294);
    set("max_kee", 294);
    set("max_sen", 145);
    set("max_force", 8);
    set("force", 8);
    set("combat_exp", 10000);
    set("rjh_attr", 6);
    set("rjh_generation", 0);
    set("rjh_shen", -1000);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 600);
    set("rjh_event", "無");
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（40）、基本刀法（40）、基本內功（40）、基本招架（40）、基本輕功（40）。"
    ]));
    set_skill("unarmed", 40);
    set_skill("blade", 40);
    set_skill("force", 40);
    set_skill("parry", 40);
    set_skill("dodge", 40);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/dandao")->wield();
        carry_object("/obj/rjh/equip/junfu")->wear();
    }
}
