// 陳長老 (gbelder4) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("陳長老", ({ "gbelder4", "gbelder4" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 55);
    set("long", "這是一位丐幫的長老，可是足智多謀的智多星。\n");
    set("attitude", "peaceful");
    set("str", 36);
    set("cor", 37);
    set("int", 25);
    set("cps", 34);
    set("con", 37);
    set("max_gin", 394);
    set("max_kee", 394);
    set("max_sen", 125);
    set("max_force", 524);
    set("force", 524);
    set("combat_exp", 60000);
    set("rjh_attr", 512);
    set("rjh_generation", 18);
    set("rjh_shen", 1500);
    set("rjh_money", 150);
    set("family/family_name", "丐幫");
    set("family/generation", 18);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（110）、基本招架（110）、基本輕功（90）、基本內功（120）、降龍十八掌（120）、混天氣功（120）、踏雪無痕（110）、讀書寫字（130）。"
    ]));
    set("rjh_conditions", ([
        "正神" : -99
    ]));
    set_skill("unarmed", 110);
    set_skill("parry", 110);
    set_skill("dodge", 90);
    set_skill("force", 120);
    set_skill("literate", 75);
    set_skill("rjh-unarmed-xianglong", 120);
    map_skill("unarmed", "rjh-unarmed-xianglong");
    set_skill("rjh-force-huntian", 120);
    map_skill("force", "rjh-force-huntian");
    set_skill("rjh-step-snow", 110);
    map_skill("dodge", "rjh-step-snow");
    set_skill("rjh-otherliterate", 130);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
