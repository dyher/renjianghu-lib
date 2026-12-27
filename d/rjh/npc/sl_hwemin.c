// 慧明禪師 (hwemin) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("慧明禪師", ({ "hwemin", "hwemin" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 50);
    set("long", "這是一位少林慧字輩的大師。\n");
    set("attitude", "peaceful");
    set("str", 55);
    set("cor", 55);
    set("int", 25);
    set("cps", 36);
    set("con", 55);
    set("max_gin", 568);
    set("max_kee", 568);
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
        "武功" : "我所修練的功夫有基本拳腳（90）、基本招架（100）、基本輕功（100）、基本內功（110）、基本劍法（130）、般若掌（80）、易筋經（100）、少林身法（100）、達摩劍（120）、讀書寫字（80）、禪宗心法（90）。"
    ]));
    set("rjh_conditions", ([
        "rjh-step-shaolin" : 30,
        "rjh-basesword" : 30,
        "正神" : 2000
    ]));
    set_skill("unarmed", 90);
    set_skill("parry", 100);
    set_skill("dodge", 100);
    set_skill("force", 110);
    set_skill("sword", 130);
    set_skill("literate", 50);
    set_skill("buddhism", 55);
    set_skill("rjh-strike-banruo", 80);
    map_skill("unarmed", "rjh-strike-banruo");
    set_skill("rjh-force-hunyuan", 100);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-shaolin", 100);
    map_skill("dodge", "rjh-step-shaolin");
    set_skill("rjh-sword-damo", 120);
    map_skill("sword", "rjh-sword-damo");
    set_skill("rjh-otherliterate", 80);
    set_skill("rjh-otherbuddhism", 90);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
