// 洪七公 (gb_chigong) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("洪七公", ({ "gb_chigong", "gb_chigong" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 80);
    set("long", "別看他老了，他可是江湖上鼎鼎有名的北丐。\n");
    set("attitude", "peaceful");
    set("str", 50);
    set("cor", 50);
    set("int", 40);
    set("cps", 60);
    set("con", 50);
    set("max_gin", 1700);
    set("max_kee", 1700);
    set("max_sen", 200);
    set("max_force", 600);
    set("force", 600);
    set("combat_exp", 3000000);
    set("rjh_attr", 0);
    set("rjh_generation", 16);
    set("rjh_shen", 10000);
    set("rjh_event", "gbchigong.txt");
    set("family/family_name", "丐幫");
    set("family/generation", 16);
    set("family/privs", -1);
    set("inquiry", ([
        "願意" : "何事?",
        "一燈" : "找他何事",
        "武功" : "我所修練的功夫有基本拳腳（300）、基本招架（200）、基本輕功（350）、基本內功（450）、基本棍法（220）、打狗棒法（200）、混天氣功（250）、讀書寫字（150）、踏雪無痕（230）、降龍十八掌（250）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 10000,
        "rjh-baseunarmed" : 50,
        "rjh-baseforce" : 50,
        "內力" : 400
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/unarmed_xianglong_book", "skill": "rjh-unarmed-xianglong", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-unarmed-xianglong" : 80, ]), "flag": 29 ]),
        ([ "item": "/obj/rjh/book/force_huntian_book", "skill": "rjh-force-huntian", "conditions": ([             "rjh-force-huntian" : 60,             "rjh-otherliterate" : 20, ]), "flag": 30 ]),
        ([ "item": "/obj/rjh/book/step_snow_book", "skill": "rjh-step-snow", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-step-snow" : 60, ]), "flag": 31 ]),
        ([ "item": "/obj/rjh/book/club_dagou_book", "skill": "rjh-club-dagou", "conditions": ([             "rjh-club-dagou" : 50,             "rjh-otherliterate" : 20, ]), "flag": 32 ])
    }));
    set_skill("unarmed", 300);
    set_skill("parry", 200);
    set_skill("dodge", 350);
    set_skill("force", 450);
    set_skill("staff", 220);
    set_skill("literate", 85);
    set_skill("rjh-club-dagou", 200);
    map_skill("staff", "rjh-club-dagou");
    set_skill("rjh-force-huntian", 250);
    map_skill("force", "rjh-force-huntian");
    set_skill("rjh-otherliterate", 150);
    set_skill("rjh-step-snow", 230);
    map_skill("dodge", "rjh-step-snow");
    set_skill("rjh-unarmed-xianglong", 250);
    map_skill("unarmed", "rjh-unarmed-xianglong");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
