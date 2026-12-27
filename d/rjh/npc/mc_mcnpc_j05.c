// 彭和尚 (mcnpc_j05) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("彭和尚", ({ "mcnpc_j05", "mcnpc_j05" }));
    set("title", "明教");
    set("gender", "男性");
    set("age", 40);
    set("long", "明教的管事老\n");
    set("attitude", "peaceful");
    set("str", 50);
    set("cor", 50);
    set("int", 30);
    set("cps", 60);
    set("con", 50);
    set("max_gin", 540);
    set("max_kee", 540);
    set("max_sen", 150);
    set("max_force", 532);
    set("force", 532);
    set("combat_exp", 100000);
    set("rjh_attr", 512);
    set("rjh_generation", 29);
    set("rjh_shen", 1);
    set("rjh_event", "rebel_mc.txt");
    set("family/family_name", "明教");
    set("family/generation", 29);
    set("family/privs", -1);
    set("inquiry", ([
        "重回明教" : "不知你說這話是什麼意思.....",
        "願意" : "不知你說這話是什麼意思.....",
        "不願意" : "不知你說這話是什麼意思.....",
        "真的願意" : "不知你說這話是什麼意思.....",
        "武功" : "我所修練的功夫有基本拳腳（100）、基本輕功（100）、基本內功（100）、基本招架（100）、草上飛（100）、大風雲飛掌（100）、混元一氣功（100）、小擒拿手（100）。"
    ]));
    set("rjh_conditions", ([
        "悟性" : 40
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/mcsk_04_book", "skill": "rjh-mcsk-04", "conditions": ([             "rjh-mcsk-04" : 100, ]), "flag": 54 ])
    }));
    set_skill("unarmed", 100);
    set_skill("dodge", 100);
    set_skill("force", 100);
    set_skill("parry", 100);
    set_skill("rjh-mcsk-01", 100);
    map_skill("dodge", "rjh-mcsk-01");
    set_skill("rjh-mcsk-04", 100);
    map_skill("unarmed", "rjh-mcsk-04");
    set_skill("rjh-mcsk-02", 100);
    map_skill("force", "rjh-mcsk-02");
    set_skill("rjh-mcsk-05", 100);
    map_skill("unarmed", "rjh-mcsk-05");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/ruanjia")->wear();
    }
}
