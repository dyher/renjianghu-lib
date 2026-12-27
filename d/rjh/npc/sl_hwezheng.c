// 慧正禪師 (hwezheng) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("慧正禪師", ({ "hwezheng", "hwezheng" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 55);
    set("long", "這是一位少林慧字輩的大師。\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 60);
    set("int", 25);
    set("cps", 40);
    set("con", 60);
    set("max_gin", 616);
    set("max_kee", 616);
    set("max_sen", 125);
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
        "武功" : "我所修練的功夫有基本拳腳（110）、基本招架（90）、基本輕功（150）、基本內功（100）、基本劍法（90）、散花掌（100）、易筋經（100）、少林身法（150）、達摩劍（80）、讀書寫字（90）、禪宗心法（90）。"
    ]));
    set("rjh_conditions", ([
        "rjh-step-shaolin" : 40,
        "正神" : 2000
    ]));
    set_skill("unarmed", 110);
    set_skill("parry", 90);
    set_skill("dodge", 150);
    set_skill("force", 100);
    set_skill("sword", 90);
    set_skill("literate", 55);
    set_skill("buddhism", 55);
    set_skill("rjh-strike-sanhua", 100);
    map_skill("unarmed", "rjh-strike-sanhua");
    set_skill("rjh-force-hunyuan", 100);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-shaolin", 150);
    map_skill("dodge", "rjh-step-shaolin");
    set_skill("rjh-sword-damo", 80);
    map_skill("sword", "rjh-sword-damo");
    set_skill("rjh-otherliterate", 90);
    set_skill("rjh-otherbuddhism", 90);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
