// 丐幫弟子 (gb_begger4) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("丐幫弟子", ({ "gb_begger4", "gb_begger4" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 20);
    set("long", "這是一位年輕乞丐,聽說是洪七公的入室弟子呢!\n");
    set("attitude", "peaceful");
    set("str", 32);
    set("cor", 30);
    set("int", 20);
    set("cps", 30);
    set("con", 30);
    set("max_gin", 320);
    set("max_kee", 320);
    set("max_sen", 100);
    set("max_force", 12);
    set("force", 12);
    set("combat_exp", 50000);
    set("rjh_attr", 2);
    set("rjh_generation", 20);
    set("rjh_shen", 500);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "無");
    set("family/family_name", "丐幫");
    set("family/generation", 20);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（70）、基本輕功（60）、基本招架（70）、基本內功（50）、混天氣功（50）、踏雪無痕（50）、降龍十八掌（50）。"
    ]));
    set_skill("unarmed", 70);
    set_skill("dodge", 60);
    set_skill("parry", 70);
    set_skill("force", 50);
    set_skill("rjh-force-huntian", 50);
    map_skill("force", "rjh-force-huntian");
    set_skill("rjh-step-snow", 50);
    map_skill("dodge", "rjh-step-snow");
    set_skill("rjh-unarmed-xianglong", 50);
    map_skill("unarmed", "rjh-unarmed-xianglong");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/zhubang")->wield();
        carry_object("/obj/rjh/equip/graycloth")->wear();
    }
}
