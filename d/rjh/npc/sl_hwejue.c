// 慧覺禪師 (hwejue) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("慧覺禪師", ({ "hwejue", "hwejue" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 55);
    set("long", "這是一位少林慧字輩的大師。\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 55);
    set("int", 30);
    set("cps", 36);
    set("con", 55);
    set("max_gin", 566);
    set("max_kee", 566);
    set("max_sen", 150);
    set("max_force", 520);
    set("force", 520);
    set("combat_exp", 40000);
    set("rjh_attr", 512);
    set("rjh_generation", 38);
    set("rjh_shen", 2000);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("family/family_name", "少林派");
    set("family/generation", 38);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（140）、基本招架（100）、基本輕功（110）、基本內功（110）、風雲手（130）、易筋經（120）、少林身法（100）、讀書寫字（100）、禪宗心法（100）。"
    ]));
    set("rjh_conditions", ([
        "rjh-force-hunyuan" : 40,
        "正神" : 2000
    ]));
    set_skill("unarmed", 140);
    set_skill("parry", 100);
    set_skill("dodge", 110);
    set_skill("force", 110);
    set_skill("literate", 60);
    set_skill("buddhism", 60);
    set_skill("rjh-hand-fengyun", 130);
    map_skill("unarmed", "rjh-hand-fengyun");
    set_skill("rjh-force-hunyuan", 120);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-shaolin", 100);
    map_skill("dodge", "rjh-step-shaolin");
    set_skill("rjh-otherliterate", 100);
    set_skill("rjh-otherbuddhism", 100);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
