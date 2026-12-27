// 張三豐 (sanfeng) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("張三豐", ({ "sanfeng", "sanfeng" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 100);
    set("long", "他就是武當派開山鼻祖、當今武林的泰山北斗張三豐真人。\n");
    set("attitude", "peaceful");
    set("str", 50);
    set("cor", 60);
    set("int", 25);
    set("cps", 50);
    set("con", 60);
    set("max_gin", 1800);
    set("max_kee", 1800);
    set("max_sen", 125);
    set("max_force", 1112);
    set("force", 1112);
    set("combat_exp", 3000000);
    set("rjh_attr", 512);
    set("rjh_generation", 1);
    set("rjh_shen", 10000);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set("family/family_name", "武當派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（350）、基本招架（300）、基本輕功（350）、基本內功（500）、基本劍法（300）、基本刀法（250）、太極拳（300）、太極刀（250）、太極神功（280）、梯雲縱（250）、太極劍（250）、讀書寫字（180）、道學心法（200）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 10000,
        "rjh-force-taiji" : 50,
        "rjh-othertaoism" : 50,
        "內力" : 500
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/unarmed_taiji_book", "skill": "rjh-unarmed-taiji", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-unarmed-taiji" : 70, ]), "flag": 15 ]),
        ([ "item": "/obj/rjh/book/sword_taiji_book", "skill": "rjh-sword-taiji", "conditions": ([             "rjh-sword-taiji" : 50,             "rjh-otherliterate" : 20, ]), "flag": 16 ]),
        ([ "item": "/obj/rjh/book/step_tiyunzhong_book", "skill": "rjh-step-tiyunzhong", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-step-tiyunzhong" : 70, ]), "flag": 17 ]),
        ([ "item": "/obj/rjh/book/force_taiji_book", "skill": "rjh-force-taiji", "conditions": ([             "rjh-force-taiji" : 60,             "rjh-otherliterate" : 20, ]), "flag": 18 ]),
        ([ "item": "/obj/rjh/book/blade_taiji_book", "skill": "rjh-blade-taiji", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-blade-taiji" : 60, ]), "flag": 19 ]),
        ([ "item": "/obj/rjh/book/othertaoism_book", "skill": "rjh-othertaoism", "conditions": ([             "rjh-otherliterate" : 50,             "rjh-othertaoism" : 50, ]), "flag": 20 ])
    }));
    set_skill("unarmed", 350);
    set_skill("parry", 300);
    set_skill("dodge", 350);
    set_skill("force", 500);
    set_skill("sword", 300);
    set_skill("blade", 250);
    set_skill("literate", 100);
    set_skill("taoism", 110);
    set_skill("rjh-unarmed-taiji", 300);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-blade-taiji", 250);
    map_skill("blade", "rjh-blade-taiji");
    set_skill("rjh-force-taiji", 280);
    map_skill("force", "rjh-force-taiji");
    set_skill("rjh-step-tiyunzhong", 250);
    map_skill("dodge", "rjh-step-tiyunzhong");
    set_skill("rjh-sword-taiji", 250);
    map_skill("sword", "rjh-sword-taiji");
    set_skill("rjh-otherliterate", 180);
    set_skill("rjh-othertaoism", 200);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
