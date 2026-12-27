// 朱嵩陽 (zhusongyang) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("朱嵩陽", ({ "zhusongyang", "zhusongyang" }));
    set("title", "昭明書院");
    set("gender", "男性");
    set("age", 65);
    set("long", "這是昭明書院朱嶽麓的兄弟。\n");
    set("attitude", "peaceful");
    set("str", 37);
    set("cor", 37);
    set("int", 29);
    set("cps", 37);
    set("con", 37);
    set("max_gin", 386);
    set("max_kee", 386);
    set("max_sen", 145);
    set("max_force", 520);
    set("force", 520);
    set("combat_exp", 40000);
    set("rjh_attr", 512);
    set("rjh_generation", 1);
    set("rjh_shen", 150);
    set("rjh_money", 50);
    set("rjh_event", "check.txt");
    set("family/family_name", "昭明書院");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "吟詠會" : "快去吧，我等你的回報",
        "願意" : "快去吧，我等你的回報",
        "回報" : "快出發吧，還在磨蹭什麼",
        "武功" : "我所修練的功夫有基本拳腳（120）、基本招架（120）、基本輕功（120）、基本內功（120）、才子手（140）、太華氣功（120）、太華身法（100）、讀書寫字（150）。"
    ]));
    set("rjh_conditions", ([
        "rjh-baseunarmed" : 20,
        "rjh-otherliterate" : 20,
        "正神" : 500
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/unarmed_wit_book", "skill": "rjh-unarmed-wit", "conditions": ([             "rjh-unarmed-wit" : 60,             "rjh-otherliterate" : 40, ]), "flag": 40 ]),
        ([ "item": "/obj/rjh/book/force_taihwa_book", "skill": "rjh-force-taihwa", "conditions": ([             "rjh-otherliterate" : 40,             "rjh-force-taihwa" : 40, ]), "flag": 41 ])
    }));
    set_skill("unarmed", 120);
    set_skill("parry", 120);
    set_skill("dodge", 120);
    set_skill("force", 120);
    set_skill("literate", 85);
    set_skill("rjh-unarmed-wit", 140);
    map_skill("unarmed", "rjh-unarmed-wit");
    set_skill("rjh-force-taihwa", 120);
    map_skill("force", "rjh-force-taihwa");
    set_skill("rjh-step-taihwa", 100);
    map_skill("dodge", "rjh-step-taihwa");
    set_skill("rjh-otherliterate", 150);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
