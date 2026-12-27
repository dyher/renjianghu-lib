// 范遙 (mcnpc_j01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("范遙", ({ "mcnpc_j01", "mcnpc_j01" }));
    set("title", "明教");
    set("gender", "男性");
    set("age", 30);
    set("long", "一位明教的光明右使\n");
    set("attitude", "peaceful");
    set("str", 80);
    set("cor", 90);
    set("int", 30);
    set("cps", 70);
    set("con", 90);
    set("max_gin", 940);
    set("max_kee", 940);
    set("max_sen", 150);
    set("max_force", 532);
    set("force", 532);
    set("combat_exp", 100000);
    set("rjh_attr", 512);
    set("rjh_generation", 25);
    set("rjh_shen", 1);
    set("rjh_event", "無");
    set("family/family_name", "明教");
    set("family/generation", 25);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（250）、基本輕功（150）、基本內功（150）、草上飛（100）、混元一氣功（100）、大風雲飛掌（100）、小擒拿手（100）、基本劍法（240）、不知名劍法（100）、基本招架（240）、基本刀法（150）。"
    ]));
    set("rjh_conditions", ([
        "臂力" : 40
    ]));
    set_skill("unarmed", 250);
    set_skill("dodge", 150);
    set_skill("force", 150);
    set_skill("sword", 240);
    set_skill("parry", 240);
    set_skill("blade", 150);
    set_skill("rjh-mcsk-01", 100);
    map_skill("dodge", "rjh-mcsk-01");
    set_skill("rjh-mcsk-02", 100);
    map_skill("force", "rjh-mcsk-02");
    set_skill("rjh-mcsk-04", 100);
    map_skill("unarmed", "rjh-mcsk-04");
    set_skill("rjh-mcsk-05", 100);
    map_skill("unarmed", "rjh-mcsk-05");
    set_skill("rjh-mcsk-06", 100);
    map_skill("sword", "rjh-mcsk-06");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/ruanjia")->wear();
    }
}
