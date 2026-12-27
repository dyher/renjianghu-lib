// 掃地僧 (sweepmonk) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("掃地僧", ({ "sweepmonk", "sweepmonk" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 70);
    set("long", "他認真地掃地，不過他的真功夫恐怕很不簡單。\n");
    set("attitude", "peaceful");
    set("str", 50);
    set("cor", 60);
    set("int", 45);
    set("cps", 60);
    set("con", 60);
    set("max_gin", 2600);
    set("max_kee", 2600);
    set("max_sen", 225);
    set("max_force", 1512);
    set("force", 1512);
    set("combat_exp", 5000000);
    set("rjh_attr", 512);
    set("rjh_generation", 25);
    set("rjh_shen", 100000);
    set("rjh_event", "無");
    set("family/family_name", "少林派");
    set("family/generation", 25);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（200）、基本輕功（200）、基本內功（550）、基本招架（250）、基本劍法（200）、易筋經（350）、大力金剛拳（200）、少林身法（280）、禪宗心法（250）、讀書寫字（250）、般若掌（200）、達摩劍（200）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 10000,
        "rjh-otherliterate" : 50,
        "rjh-otherbuddhism" : 50,
        "內力" : 400
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/cuff_jingang_book", "skill": "rjh-cuff-jingang", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-cuff-jingang" : 60, ]), "flag": 9 ]),
        ([ "item": "/obj/rjh/book/step_shaolin_book", "skill": "rjh-step-shaolin", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-step-shaolin" : 50, ]), "flag": 10 ]),
        ([ "item": "/obj/rjh/book/force_hunyuan_book", "skill": "rjh-force-hunyuan", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-force-hunyuan" : 60, ]), "flag": 11 ]),
        ([ "item": "/obj/rjh/book/strike_banruo_book", "skill": "rjh-strike-banruo", "conditions": ([             "rjh-strike-banruo" : 60,             "rjh-otherliterate" : 20, ]), "flag": 12 ]),
        ([ "item": "/obj/rjh/book/sword_damo_book", "skill": "rjh-sword-damo", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-sword-damo" : 50, ]), "flag": 13 ]),
        ([ "item": "/obj/rjh/book/otherbuddhism_book", "skill": "rjh-otherbuddhism", "conditions": ([             "rjh-otherbuddhism" : 50,             "rjh-otherliterate" : 50, ]), "flag": 14 ])
    }));
    set_skill("unarmed", 200);
    set_skill("dodge", 200);
    set_skill("force", 500);
    set_skill("parry", 250);
    set_skill("sword", 200);
    set_skill("buddhism", 135);
    set_skill("literate", 135);
    set_skill("rjh-force-hunyuan", 350);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-cuff-jingang", 200);
    map_skill("unarmed", "rjh-cuff-jingang");
    set_skill("rjh-step-shaolin", 280);
    map_skill("dodge", "rjh-step-shaolin");
    set_skill("rjh-otherbuddhism", 250);
    set_skill("rjh-otherliterate", 250);
    set_skill("rjh-strike-banruo", 200);
    map_skill("unarmed", "rjh-strike-banruo");
    set_skill("rjh-sword-damo", 200);
    map_skill("sword", "rjh-sword-damo");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
