// 莊長老 (gbelder3) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("莊長老", ({ "gbelder3", "gbelder3" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 55);
    set("long", "這是一位丐幫的長老，防禦功夫的造詣相當了得\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 55);
    set("int", 30);
    set("cps", 60);
    set("con", 55);
    set("max_gin", 576);
    set("max_kee", 576);
    set("max_sen", 150);
    set("max_force", 525);
    set("force", 525);
    set("combat_exp", 65000);
    set("rjh_attr", 512);
    set("rjh_generation", 18);
    set("rjh_shen", 1500);
    set("rjh_money", 150);
    set("rjh_event", "無");
    set("family/family_name", "丐幫");
    set("family/generation", 18);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（100）、基本招架（150）、基本輕功（110）、基本內功（120）、降龍十八掌（120）、混天氣功（110）、踏雪無痕（110）、讀書寫字（70）。"
    ]));
    set("rjh_conditions", ([
        "正神" : -99
    ]));
    set_skill("unarmed", 100);
    set_skill("parry", 150);
    set_skill("dodge", 110);
    set_skill("force", 120);
    set_skill("literate", 45);
    set_skill("rjh-unarmed-xianglong", 120);
    map_skill("unarmed", "rjh-unarmed-xianglong");
    set_skill("rjh-force-huntian", 110);
    map_skill("force", "rjh-force-huntian");
    set_skill("rjh-step-snow", 110);
    map_skill("dodge", "rjh-step-snow");
    set_skill("rjh-otherliterate", 70);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
