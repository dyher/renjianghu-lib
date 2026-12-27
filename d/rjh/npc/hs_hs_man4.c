// 華山弟子 (hs_man4) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("華山弟子", ({ "hs_man4", "hsman4" }));
    set("title", "華山派");
    set("gender", "男性");
    set("age", 31);
    set("long", "這是一個華山派弟子。\n");
    set("attitude", "peaceful");
    set("str", 27);
    set("cor", 27);
    set("int", 15);
    set("cps", 27);
    set("con", 27);
    set("max_gin", 273);
    set("max_kee", 273);
    set("max_sen", 75);
    set("max_force", 515);
    set("force", 515);
    set("combat_exp", 9000);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", 400);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 200);
    set("rjh_teacher", "岳不群");
    set("family/family_name", "華山派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（30）、基本招架（30）、基本輕功（30）、基本內功（25）、基本劍法（40）、華山身法（30）、華山劍法（35）、華山掌法（30）、紫霞神功（30）。"
    ]));
    set_skill("unarmed", 30);
    set_skill("parry", 30);
    set_skill("dodge", 30);
    set_skill("force", 25);
    set_skill("sword", 40);
    set_skill("rjh-step-huashan", 30);
    map_skill("dodge", "rjh-step-huashan");
    set_skill("rjh-sword-huashan", 35);
    map_skill("sword", "rjh-sword-huashan");
    set_skill("rjh-unarmed-huashan", 30);
    map_skill("unarmed", "rjh-unarmed-huashan");
    set_skill("rjh-force-zixia", 30);
    map_skill("force", "rjh-force-zixia");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/graycloth")->wear();
    }
}
