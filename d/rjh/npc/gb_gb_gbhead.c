// 丐幫幫主 (gb_gbhead) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("丐幫幫主", ({ "gb_gbhead", "gb_gbhead" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 53);
    set("long", "此人外表普通,實乃天下第一大幫之首\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 40);
    set("int", 25);
    set("cps", 37);
    set("con", 40);
    set("max_gin", 540);
    set("max_kee", 540);
    set("max_sen", 125);
    set("max_force", 582);
    set("force", 582);
    set("combat_exp", 350000);
    set("rjh_attr", 512);
    set("rjh_generation", 18);
    set("rjh_shen", 500);
    set("rjh_event", "gb_head01.txt");
    set("family/family_name", "丐幫");
    set("family/generation", 18);
    set("family/privs", -1);
    set("inquiry", ([
        "_killwin" : "哼~~你.你這奸賊~~~",
        "武功" : "我所修練的功夫有基本拳腳（150）、基本輕功（120）、基本內功（150）、基本招架（130）、基本棍法（130）、打狗棒法（130）、混天氣功（150）、讀書寫字（100）、踏雪無痕（120）、降龍十八掌（150）。"
    ]));
    set("rjh_conditions", ([
        "正神" : -99,
        "rjh-unarmed-xianglong" : 40,
        "rjh-club-dagou" : 30
    ]));
    set_skill("unarmed", 150);
    set_skill("dodge", 120);
    set_skill("force", 150);
    set_skill("parry", 130);
    set_skill("staff", 130);
    set_skill("literate", 60);
    set_skill("rjh-club-dagou", 130);
    map_skill("staff", "rjh-club-dagou");
    set_skill("rjh-force-huntian", 150);
    map_skill("force", "rjh-force-huntian");
    set_skill("rjh-otherliterate", 100);
    set_skill("rjh-step-snow", 120);
    map_skill("dodge", "rjh-step-snow");
    set_skill("rjh-unarmed-xianglong", 150);
    map_skill("unarmed", "rjh-unarmed-xianglong");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/gangzhang")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
