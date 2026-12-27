// 吳長老 (gbelder5) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("吳長老", ({ "gbelder5", "gbelder5" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 51);
    set("long", "這是一位丐幫的長老，輕功身法的造詣相當了得\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 60);
    set("int", 29);
    set("cps", 50);
    set("con", 60);
    set("max_gin", 624);
    set("max_kee", 624);
    set("max_sen", 145);
    set("max_force", 524);
    set("force", 524);
    set("combat_exp", 60000);
    set("rjh_attr", 512);
    set("rjh_generation", 18);
    set("rjh_shen", 1500);
    set("rjh_money", 150);
    set("rjh_event", "無");
    set("family/family_name", "丐幫");
    set("family/generation", 18);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（100）、基本招架（100）、基本輕功（150）、基本內功（120）、基本棍法（100）、降龍十八掌（100）、混天氣功（110）、踏雪無痕（130）、打狗棒法（70）、讀書寫字（70）。"
    ]));
    set("rjh_conditions", ([
        "正神" : -99
    ]));
    set_skill("unarmed", 100);
    set_skill("parry", 100);
    set_skill("dodge", 150);
    set_skill("force", 120);
    set_skill("staff", 100);
    set_skill("literate", 45);
    set_skill("rjh-unarmed-xianglong", 100);
    map_skill("unarmed", "rjh-unarmed-xianglong");
    set_skill("rjh-force-huntian", 110);
    map_skill("force", "rjh-force-huntian");
    set_skill("rjh-step-snow", 130);
    map_skill("dodge", "rjh-step-snow");
    set_skill("rjh-club-dagou", 70);
    map_skill("staff", "rjh-club-dagou");
    set_skill("rjh-otherliterate", 70);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/zhubang")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
