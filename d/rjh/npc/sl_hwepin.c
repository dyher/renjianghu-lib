// 慧品禪師 (hwepin) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("慧品禪師", ({ "hwepin", "hwepin" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 54);
    set("long", "這是一位少林慧字輩的大師。\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 57);
    set("int", 25);
    set("cps", 37);
    set("con", 57);
    set("max_gin", 588);
    set("max_kee", 588);
    set("max_sen", 125);
    set("max_force", 521);
    set("force", 521);
    set("combat_exp", 45000);
    set("rjh_attr", 512);
    set("rjh_generation", 38);
    set("rjh_shen", 2000);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("family/family_name", "少林派");
    set("family/generation", 38);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（150）、基本招架（90）、基本輕功（100）、基本內功（120）、基本刀法（120）、龍爪手（130）、易筋經（100）、少林身法（90）、慈悲刀（130）、讀書寫字（100）、禪宗心法（100）。"
    ]));
    set("rjh_conditions", ([
        "rjh-force-hunyuan" : 30,
        "內力" : 200,
        "正神" : 2000
    ]));
    set_skill("unarmed", 150);
    set_skill("parry", 90);
    set_skill("dodge", 100);
    set_skill("force", 120);
    set_skill("blade", 120);
    set_skill("literate", 60);
    set_skill("buddhism", 60);
    set_skill("rjh-claw-longzhua", 130);
    map_skill("unarmed", "rjh-claw-longzhua");
    set_skill("rjh-force-hunyuan", 100);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-shaolin", 90);
    map_skill("dodge", "rjh-step-shaolin");
    set_skill("rjh-blade-cibei", 130);
    map_skill("blade", "rjh-blade-cibei");
    set_skill("rjh-otherliterate", 100);
    set_skill("rjh-otherbuddhism", 100);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
