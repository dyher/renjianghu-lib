// 丐幫弟子 (gb_begger32) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("丐幫弟子", ({ "gb_begger32", "gb_begger32" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 20);
    set("long", "這是一個乞丐\n");
    set("attitude", "peaceful");
    set("str", 26);
    set("cor", 26);
    set("int", 26);
    set("cps", 26);
    set("con", 26);
    set("max_gin", 262);
    set("max_kee", 262);
    set("max_sen", 130);
    set("max_force", 515);
    set("force", 515);
    set("combat_exp", 5000);
    set("rjh_attr", 514);
    set("rjh_generation", 20);
    set("rjh_shen", 100);
    set("rjh_no_apprentice", 1);
    set("family/family_name", "丐幫");
    set("family/generation", 20);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（10）、基本輕功（10）、基本招架（10）、基本棍法（10）、基本內功（10）。"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    set_skill("staff", 10);
    set_skill("force", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/zhuzhi")->wield();
        carry_object("/obj/rjh/equip/graycloth")->wear();
    }
}
