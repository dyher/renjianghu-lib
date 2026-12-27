// 楊逍 (mcnpc_j02) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("楊逍", ({ "mcnpc_j02", "mcnpc_j02" }));
    set("title", "明教");
    set("gender", "男性");
    set("age", 30);
    set("long", "一位明教的光明左使\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 60);
    set("int", 30);
    set("cps", 70);
    set("con", 60);
    set("max_gin", 640);
    set("max_kee", 640);
    set("max_sen", 150);
    set("max_force", 532);
    set("force", 532);
    set("combat_exp", 100000);
    set("rjh_attr", 512);
    set("rjh_generation", 23);
    set("rjh_shen", 1);
    set("rjh_event", "new_a04.txt");
    set("family/family_name", "明教");
    set("family/generation", 23);
    set("family/privs", -1);
    set("inquiry", ([
        "楊教主" : "我也不知他去了哪裡",
        "教主傳位" : "至今仍沒有著落",
        "武功" : "我所修練的功夫有基本拳腳（200）、基本輕功（250）、基本內功（200）、草上飛（150）、混元一氣功（150）、大風雲飛掌（150）、小擒拿手（150）、基本劍法（150）、基本招架（350）、基本刀法（200）。"
    ]));
    set("rjh_conditions", ([
        "悟性" : 40
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/mcsk_06_book", "skill": "rjh-mcsk-06", "conditions": ([             "rjh-mcsk-06" : 100, ]), "flag": 51 ]),
        ([ "item": "/obj/rjh/book/mcsk_07_book", "skill": "rjh-mcsk-07", "conditions": ([             "rjh-mcsk-07" : 110, ]), "flag": 55 ])
    }));
    set_skill("unarmed", 200);
    set_skill("dodge", 250);
    set_skill("force", 200);
    set_skill("sword", 150);
    set_skill("parry", 350);
    set_skill("blade", 200);
    set_skill("rjh-mcsk-01", 150);
    map_skill("dodge", "rjh-mcsk-01");
    set_skill("rjh-mcsk-02", 150);
    map_skill("force", "rjh-mcsk-02");
    set_skill("rjh-mcsk-04", 150);
    map_skill("unarmed", "rjh-mcsk-04");
    set_skill("rjh-mcsk-05", 150);
    map_skill("unarmed", "rjh-mcsk-05");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/ruanjia")->wear();
    }
}
