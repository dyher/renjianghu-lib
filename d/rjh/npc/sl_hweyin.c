// 慧隱襌師 (hweyin) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("慧隱襌師", ({ "hweyin", "hweyin" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 55);
    set("long", "少林派\n");
    set("attitude", "peaceful");
    set("str", 50);
    set("cor", 50);
    set("int", 43);
    set("cps", 50);
    set("con", 50);
    set("max_gin", 900);
    set("max_kee", 900);
    set("max_sen", 215);
    set("max_force", 712);
    set("force", 712);
    set("combat_exp", 1000000);
    set("rjh_attr", 512);
    set("rjh_generation", 38);
    set("rjh_shen", 500);
    set("rjh_event", "無");
    set("family/family_name", "少林派");
    set("family/generation", 38);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（180）、基本輕功（180）、基本內功（180）、基本招架（180）、龍爪手（180）、風雲手（180）、散花掌（180）、讀書寫字（150）、禪宗心法（150）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 2000,
        "內力" : 400,
        "rjh-baseunarmed" : 30
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/hand_fengyun_book", "skill": "rjh-hand-fengyun", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-hand-fengyun" : 50, ]), "flag": 5 ]),
        ([ "item": "/obj/rjh/book/claw_longzhua_book", "skill": "rjh-claw-longzhua", "conditions": ([             "rjh-claw-longzhua" : 80,             "rjh-otherliterate" : 20, ]), "flag": 6 ]),
        ([ "item": "/obj/rjh/book/strike_sanhua_book", "skill": "rjh-strike-sanhua", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-strike-sanhua" : 50, ]), "flag": 8 ])
    }));
    set_skill("unarmed", 180);
    set_skill("dodge", 180);
    set_skill("force", 180);
    set_skill("parry", 180);
    set_skill("literate", 85);
    set_skill("buddhism", 85);
    set_skill("rjh-claw-longzhua", 180);
    map_skill("unarmed", "rjh-claw-longzhua");
    set_skill("rjh-hand-fengyun", 180);
    map_skill("unarmed", "rjh-hand-fengyun");
    set_skill("rjh-strike-sanhua", 180);
    map_skill("unarmed", "rjh-strike-sanhua");
    set_skill("rjh-otherliterate", 150);
    set_skill("rjh-otherbuddhism", 150);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
