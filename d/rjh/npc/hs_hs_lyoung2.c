// 華山弟子 (hs_lyoung2) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("華山弟子", ({ "hs_lyoung2", "hs_lyoung2" }));
    set("title", "華山派");
    set("gender", "男性");
    set("age", 18);
    set("long", "這是一個華山派弟子。\n");
    set("attitude", "peaceful");
    set("str", 26);
    set("cor", 50);
    set("int", 15);
    set("cps", 50);
    set("con", 50);
    set("max_gin", 501);
    set("max_kee", 501);
    set("max_sen", 75);
    set("max_force", 514);
    set("force", 514);
    set("combat_exp", 2500);
    set("rjh_attr", 514);
    set("rjh_generation", 0);
    set("rjh_shen", 40);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 20);
    set("rjh_event", "無");
    set("family/family_name", "華山派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（10）、基本招架（10）、基本輕功（10）、基本內功（10）、基本劍法（10）、華山身法（10）、華山劍法（10）、華山掌法（10）、紫霞神功（10）。"
    ]));
    set_skill("unarmed", 15);
    set_skill("parry", 10);
    set_skill("dodge", 15);
    set_skill("force", 15);
    set_skill("sword", 15);
    set_skill("rjh-step-huashan", 10);
    map_skill("dodge", "rjh-step-huashan");
    set_skill("rjh-sword-huashan", 10);
    map_skill("sword", "rjh-sword-huashan");
    set_skill("rjh-unarmed-huashan", 10);
    map_skill("unarmed", "rjh-unarmed-huashan");
    set_skill("rjh-force-zixia", 10);
    map_skill("force", "rjh-force-zixia");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/graycloth")->wear();
    }
}
