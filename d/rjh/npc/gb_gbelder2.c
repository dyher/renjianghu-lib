// 王長老 (gbelder2) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("王長老", ({ "gbelder2", "gbelder2" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 52);
    set("long", "這是一位丐幫的長老，棍法的造詣相當了得\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 55);
    set("int", 32);
    set("cps", 60);
    set("con", 55);
    set("max_gin", 572);
    set("max_kee", 572);
    set("max_sen", 160);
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
        "武功" : "我所修練的功夫有基本拳腳（110）、基本招架（120）、基本輕功（110）、基本內功（110）、基本棍法（140）、降龍十八掌（120）、混天氣功（100）、踏雪無痕（100）、打狗棒法（90）、讀書寫字（60）。"
    ]));
    set("rjh_conditions", ([
        "正神" : -99
    ]));
    set_skill("unarmed", 110);
    set_skill("parry", 120);
    set_skill("dodge", 110);
    set_skill("force", 110);
    set_skill("staff", 140);
    set_skill("literate", 40);
    set_skill("rjh-unarmed-xianglong", 120);
    map_skill("unarmed", "rjh-unarmed-xianglong");
    set_skill("rjh-force-huntian", 100);
    map_skill("force", "rjh-force-huntian");
    set_skill("rjh-step-snow", 100);
    map_skill("dodge", "rjh-step-snow");
    set_skill("rjh-club-dagou", 90);
    map_skill("staff", "rjh-club-dagou");
    set_skill("rjh-otherliterate", 60);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/zhubang")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
