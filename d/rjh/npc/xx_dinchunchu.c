// 丁春秋 (dinchunchu) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("丁春秋", ({ "dinchunchu", "dinchunchu" }));
    set("title", "星宿派");
    set("gender", "男性");
    set("age", 65);
    set("long", "這是星宿派的開山掌門,自號星宿老仙。\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 60);
    set("int", 30);
    set("cps", 40);
    set("con", 60);
    set("max_gin", 1600);
    set("max_kee", 1600);
    set("max_sen", 150);
    set("max_force", 1012);
    set("force", 1012);
    set("combat_exp", 2500000);
    set("rjh_attr", 512);
    set("rjh_generation", 1);
    set("rjh_shen", -20000);
    set("rjh_money", 100);
    set("rjh_event", "無");
    set("family/family_name", "星宿派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（250）、基本招架（200）、基本輕功（300）、基本內功（350）、基本棍法（180）、星宿毒掌（200）、化功大法（230）、摘星功（150）、天山杖法（150）、讀書寫字（130）。"
    ]));
    set("rjh_conditions", ([
        "負神" : -5000,
        "rjh-unarmed-xingxiu" : 50,
        "rjh-force-huagong" : 40,
        "內力" : 600
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/unarmed_xingxiu_book", "skill": "rjh-unarmed-xingxiu", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-unarmed-xingxiu" : 60, ]), "flag": 33 ]),
        ([ "item": "/obj/rjh/book/step_zhaixing_book", "skill": "rjh-step-zhaixing", "conditions": ([             "rjh-step-zhaixing" : 60,             "rjh-otherliterate" : 20, ]), "flag": 34 ]),
        ([ "item": "/obj/rjh/book/force_huagong_book", "skill": "rjh-force-huagong", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-force-huagong" : 50, ]), "flag": 35 ]),
        ([ "item": "/obj/rjh/book/staff_tianshan_book", "skill": "rjh-staff-tianshan", "conditions": ([             "rjh-staff-tianshan" : 60,             "rjh-otherliterate" : 20, ]), "flag": 36 ])
    }));
    set_skill("unarmed", 250);
    set_skill("parry", 200);
    set_skill("dodge", 300);
    set_skill("force", 350);
    set_skill("staff", 180);
    set_skill("literate", 75);
    set_skill("rjh-unarmed-xingxiu", 200);
    map_skill("unarmed", "rjh-unarmed-xingxiu");
    set_skill("rjh-force-huagong", 230);
    map_skill("force", "rjh-force-huagong");
    set_skill("rjh-step-zhaixing", 150);
    map_skill("dodge", "rjh-step-zhaixing");
    set_skill("rjh-staff-tianshan", 150);
    map_skill("staff", "rjh-staff-tianshan");
    set_skill("rjh-otherliterate", 130);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
