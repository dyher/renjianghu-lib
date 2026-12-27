// 楊頂天 (mcnpc_k01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("楊頂天", ({ "mcnpc_k01", "mcnpc_k01" }));
    set("title", "明教");
    set("gender", "男性");
    set("age", 40);
    set("long", "明教第三十四代教主楊頂天\n");
    set("attitude", "peaceful");
    set("str", 80);
    set("cor", 80);
    set("int", 80);
    set("cps", 100);
    set("con", 80);
    set("max_gin", 840);
    set("max_kee", 840);
    set("max_sen", 400);
    set("max_force", 20);
    set("force", 20);
    set("combat_exp", 100000);
    set("rjh_attr", 0);
    set("rjh_generation", 15);
    set("rjh_shen", 1);
    set("rjh_money", 100000);
    set("rjh_event", "new_a02.txt");
    set("family/family_name", "明教");
    set("family/generation", 15);
    set("family/privs", -1);
    set("inquiry", ([
        "吃的喝的" : "你非我明教人士",
        "_killwin" : "哎呀",
        "離開" : "...........",
        "武功" : "我所修練的功夫有基本拳腳（400）、基本刀法（400）、基本輕功（400）、基本內功（500）、基本招架（400）、草上飛（150）、混元一氣功（150）、劈空掌（150）、大風雲飛掌（150）、小擒拿手（150）、不知名劍法（150）、虎爪手（150）、乾坤大挪移（150）、鷹爪功（150）、寒冰軟棉掌（150）、聖火令（150）。"
    ]));
    set("rjh_conditions", ([
        "悟性" : 40,
        "rjh-baseunarmed" : 250,
        "rjh-basedodge" : 250
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/mcsk_08_book", "skill": "rjh-mcsk-08", "conditions": ([             "rjh-mcsk-08" : 120, ]), "flag": 50 ]),
        ([ "item": "/obj/rjh/book/mcsk_07_book", "skill": "rjh-mcsk-07", "conditions": ([             "rjh-mcsk-07" : 110, ]), "flag": 55 ])
    }));
    set_skill("unarmed", 400);
    set_skill("blade", 400);
    set_skill("dodge", 400);
    set_skill("force", 500);
    set_skill("parry", 400);
    set_skill("sword", 85);
    set_skill("rjh-mcsk-01", 150);
    map_skill("dodge", "rjh-mcsk-01");
    set_skill("rjh-mcsk-02", 150);
    map_skill("force", "rjh-mcsk-02");
    set_skill("rjh-mcsk-03", 150);
    map_skill("unarmed", "rjh-mcsk-03");
    set_skill("rjh-mcsk-04", 150);
    map_skill("unarmed", "rjh-mcsk-04");
    set_skill("rjh-mcsk-05", 150);
    map_skill("unarmed", "rjh-mcsk-05");
    set_skill("rjh-mcsk-06", 150);
    map_skill("sword", "rjh-mcsk-06");
    set_skill("rjh-mcsk-07", 150);
    map_skill("unarmed", "rjh-mcsk-07");
    set_skill("rjh-mcsk-08", 150);
    map_skill("parry", "rjh-mcsk-08");
    set_skill("rjh-mcsk-09", 150);
    map_skill("unarmed", "rjh-mcsk-09");
    set_skill("rjh-mcsk-11", 150);
    map_skill("unarmed", "rjh-mcsk-11");
    set_skill("rjh-mcsk-12", 150);
    map_skill("unarmed", "rjh-mcsk-12");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/ruanjia")->wear();
    }
}
