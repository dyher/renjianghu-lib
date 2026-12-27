// 左全 (zuoquan) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("左全", ({ "zuoquan", "zuoquan" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 35);
    set("long", "這是位豪爽大方的丐幫弟子，看來是個北地豪杰。\n");
    set("attitude", "peaceful");
    set("str", 50);
    set("cor", 40);
    set("int", 37);
    set("cps", 50);
    set("con", 40);
    set("max_gin", 427);
    set("max_kee", 427);
    set("max_sen", 185);
    set("max_force", 525);
    set("force", 525);
    set("combat_exp", 68000);
    set("rjh_attr", 512);
    set("rjh_generation", 18);
    set("rjh_shen", 400);
    set("rjh_event", "rebel_gb.txt");
    set("family/family_name", "丐幫");
    set("family/generation", 18);
    set("family/privs", -1);
    set("inquiry", ([
        "重回丐幫" : "不知你說這話是什麼意思.....",
        "願意" : "不知你說這話是什麼意思.....",
        "不願意" : "不知你說這話是什麼意思.....",
        "真的願意" : "不知你說這話是什麼意思.....",
        "武功" : "我所修練的功夫有基本拳腳（120）、基本輕功（120）、基本內功（123）、基本招架（120）、降龍十八掌（123）、混天氣功（120）、踏雪無痕（120）、讀書寫字（60）。"
    ]));
    set_skill("unarmed", 120);
    set_skill("dodge", 120);
    set_skill("force", 123);
    set_skill("parry", 120);
    set_skill("literate", 40);
    set_skill("rjh-unarmed-xianglong", 123);
    map_skill("unarmed", "rjh-unarmed-xianglong");
    set_skill("rjh-force-huntian", 120);
    map_skill("force", "rjh-force-huntian");
    set_skill("rjh-step-snow", 120);
    map_skill("dodge", "rjh-step-snow");
    set_skill("rjh-otherliterate", 60);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
