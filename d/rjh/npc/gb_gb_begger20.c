// 丐幫弟子 (gb_begger20) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("丐幫弟子", ({ "gb_begger20", "gb_begger20" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 20);
    set("long", "這是一個乞丐\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 30);
    set("int", 30);
    set("cps", 30);
    set("con", 30);
    set("max_gin", 302);
    set("max_kee", 302);
    set("max_sen", 150);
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
        "武功" : "我所修練的功夫有基本拳腳（30）、基本輕功（30）、基本招架（30）、基本棍法（30）、基本內功（30）。"
    ]));
    set_skill("unarmed", 30);
    set_skill("dodge", 30);
    set_skill("parry", 30);
    set_skill("staff", 30);
    set_skill("force", 30);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/zhuzhi")->wield();
        carry_object("/obj/rjh/equip/graycloth")->wear();
    }
}
