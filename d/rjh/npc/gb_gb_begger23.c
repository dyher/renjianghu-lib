// 丐幫弟子 (gb_begger23) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("丐幫弟子", ({ "gb_begger23", "gb_begger23" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 20);
    set("long", "這是一個乞丐\n");
    set("attitude", "peaceful");
    set("str", 27);
    set("cor", 27);
    set("int", 27);
    set("cps", 27);
    set("con", 27);
    set("max_gin", 272);
    set("max_kee", 272);
    set("max_sen", 135);
    set("max_force", 515);
    set("force", 515);
    set("combat_exp", 5000);
    set("rjh_attr", 514);
    set("rjh_generation", 20);
    set("rjh_shen", 100);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "無");
    set("family/family_name", "丐幫");
    set("family/generation", 20);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（20）、基本輕功（20）、基本招架（20）、基本棍法（20）、基本內功（20）。"
    ]));
    set_skill("unarmed", 20);
    set_skill("dodge", 20);
    set_skill("parry", 20);
    set_skill("staff", 20);
    set_skill("force", 20);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/zhuzhi")->wield();
        carry_object("/obj/rjh/equip/graycloth")->wear();
    }
}
