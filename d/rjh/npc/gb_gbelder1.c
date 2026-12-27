// 郭長老 (gbelder1) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("郭長老", ({ "gbelder1", "gbelder1" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 50);
    set("long", "這是一位丐幫的長老，內功修為相當了得\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 60);
    set("int", 35);
    set("cps", 50);
    set("con", 60);
    set("max_gin", 622);
    set("max_kee", 622);
    set("max_sen", 175);
    set("max_force", 523);
    set("force", 523);
    set("combat_exp", 55000);
    set("rjh_attr", 512);
    set("rjh_generation", 18);
    set("rjh_shen", 1500);
    set("rjh_money", 150);
    set("rjh_event", "無");
    set("family/family_name", "丐幫");
    set("family/generation", 18);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（100）、基本招架（110）、基本輕功（110）、基本內功（150）、降龍十八掌（100）、混天氣功（135）、踏雪無痕（100）、讀書寫字（80）。"
    ]));
    set("rjh_conditions", ([
        "正神" : -99
    ]));
    set_skill("unarmed", 100);
    set_skill("parry", 110);
    set_skill("dodge", 110);
    set_skill("force", 150);
    set_skill("literate", 50);
    set_skill("rjh-unarmed-xianglong", 100);
    map_skill("unarmed", "rjh-unarmed-xianglong");
    set_skill("rjh-force-huntian", 135);
    map_skill("force", "rjh-force-huntian");
    set_skill("rjh-step-snow", 100);
    map_skill("dodge", "rjh-step-snow");
    set_skill("rjh-otherliterate", 80);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
