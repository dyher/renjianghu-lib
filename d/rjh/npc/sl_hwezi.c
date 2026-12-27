// 慧智禪師 (hwezi) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("慧智禪師", ({ "hwezi", "hwezi" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 56);
    set("long", "少林派\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 50);
    set("int", 43);
    set("cps", 60);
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
        "武功" : "我所修練的功夫有基本拳腳（180）、基本刀法（180）、基本輕功（180）、基本內功（180）、基本招架（180）、慈悲刀（180）、拈花指（180）、易筋經（180）、少林身法（180）、禪宗心法（150）、讀書寫字（150）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 2000,
        "rjh-baseblade" : 30,
        "rjh-step-shaolin" : 40
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/blade_cibei_book", "skill": "rjh-blade-cibei", "conditions": ([             "rjh-blade-cibei" : 50,             "rjh-otherliterate" : 20, ]), "flag": 42 ]),
        ([ "item": "/obj/rjh/book/finger_nianhua_book", "skill": "rjh-finger-nianhua", "conditions": ([             "rjh-finger-nianhua" : 50,             "rjh-otherliterate" : 20, ]), "flag": 7 ])
    }));
    set_skill("unarmed", 180);
    set_skill("blade", 180);
    set_skill("dodge", 180);
    set_skill("force", 180);
    set_skill("parry", 180);
    set_skill("buddhism", 85);
    set_skill("literate", 85);
    set_skill("rjh-blade-cibei", 180);
    map_skill("blade", "rjh-blade-cibei");
    set_skill("rjh-finger-nianhua", 180);
    map_skill("unarmed", "rjh-finger-nianhua");
    set_skill("rjh-force-hunyuan", 180);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-shaolin", 180);
    map_skill("dodge", "rjh-step-shaolin");
    set_skill("rjh-otherbuddhism", 150);
    set_skill("rjh-otherliterate", 150);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/gangdao")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
