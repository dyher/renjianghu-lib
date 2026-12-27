// 朱應天 (zhuyingtian) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("朱應天", ({ "zhuyingtian", "zhuyingtian" }));
    set("title", "昭明書院");
    set("gender", "男性");
    set("age", 65);
    set("long", "這是昭明書院朱嶽麓的兄弟。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 35);
    set("int", 29);
    set("cps", 40);
    set("con", 35);
    set("max_gin", 370);
    set("max_kee", 370);
    set("max_sen", 145);
    set("max_force", 522);
    set("force", 522);
    set("combat_exp", 50000);
    set("rjh_attr", 512);
    set("rjh_generation", 1);
    set("rjh_shen", 150);
    set("rjh_money", 50);
    set("rjh_event", "wrtieback.txt");
    set("family/family_name", "昭明書院");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "吟詠會" : "敢問先生有何指教？",
        "武功" : "我所修練的功夫有基本拳腳（100）、基本招架（120）、基本輕功（150）、基本內功（100）、基本短兵（150）、才子手（100）、太華氣功（110）、太華身法（150）、太華扇（150）、讀書寫字（150）。"
    ]));
    set("rjh_conditions", ([
        "rjh-basedodge" : 20,
        "rjh-otherliterate" : 20,
        "正神" : 500
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/shan_taihwa_book", "skill": "rjh-shan-taihwa", "conditions": ([             "rjh-shan-taihwa" : 40,             "rjh-otherliterate" : 40, ]), "flag": 37 ]),
        ([ "item": "/obj/rjh/book/step_taihwa_book", "skill": "rjh-step-taihwa", "conditions": ([             "rjh-step-taihwa" : 40,             "rjh-otherliterate" : 40, ]), "flag": 38 ])
    }));
    set_skill("unarmed", 100);
    set_skill("parry", 120);
    set_skill("dodge", 150);
    set_skill("force", 100);
    set_skill("dagger", 150);
    set_skill("literate", 85);
    set_skill("rjh-unarmed-wit", 100);
    map_skill("unarmed", "rjh-unarmed-wit");
    set_skill("rjh-force-taihwa", 110);
    map_skill("force", "rjh-force-taihwa");
    set_skill("rjh-step-taihwa", 150);
    map_skill("dodge", "rjh-step-taihwa");
    set_skill("rjh-shan-taihwa", 150);
    map_skill("unarmed", "rjh-shan-taihwa");
    set_skill("rjh-otherliterate", 150);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
