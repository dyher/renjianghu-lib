// 慧相禪師 (hwexiang) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("慧相禪師", ({ "hwexiang", "hwexiang" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 53);
    set("long", "這是一位少林慧字輩的大師。\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 60);
    set("int", 25);
    set("cps", 33);
    set("con", 60);
    set("max_gin", 620);
    set("max_kee", 620);
    set("max_sen", 125);
    set("max_force", 522);
    set("force", 522);
    set("combat_exp", 50000);
    set("rjh_attr", 512);
    set("rjh_generation", 38);
    set("rjh_shen", 2000);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("family/family_name", "少林派");
    set("family/generation", 38);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（140）、基本招架（90）、基本輕功（90）、基本內功（150）、基本劍法（120）、般若掌（120）、拈花指（120）、易筋經（120）、少林身法（90）、達摩劍（110）、讀書寫字（60）、禪宗心法（60）。"
    ]));
    set("rjh_conditions", ([
        "rjh-force-hunyuan" : 50,
        "正神" : 2000
    ]));
    set_skill("unarmed", 140);
    set_skill("parry", 90);
    set_skill("dodge", 90);
    set_skill("force", 150);
    set_skill("sword", 120);
    set_skill("literate", 40);
    set_skill("buddhism", 40);
    set_skill("rjh-strike-banruo", 120);
    map_skill("unarmed", "rjh-strike-banruo");
    set_skill("rjh-finger-nianhua", 120);
    map_skill("unarmed", "rjh-finger-nianhua");
    set_skill("rjh-force-hunyuan", 120);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-shaolin", 90);
    map_skill("dodge", "rjh-step-shaolin");
    set_skill("rjh-sword-damo", 110);
    map_skill("sword", "rjh-sword-damo");
    set_skill("rjh-otherliterate", 60);
    set_skill("rjh-otherbuddhism", 60);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
