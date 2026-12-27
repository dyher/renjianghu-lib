// 郭襄 (guoxiang) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("郭襄", ({ "guoxiang", "guoxiang" }));
    set("title", "峨眉派");
    set("gender", "女性");
    set("age", 80);
    set("long", "她是武林中峨眉派的開山鼻祖\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 60);
    set("int", 50);
    set("cps", 60);
    set("con", 60);
    set("max_gin", 1600);
    set("max_kee", 1600);
    set("max_sen", 250);
    set("max_force", 1012);
    set("force", 1012);
    set("combat_exp", 2500000);
    set("rjh_attr", 512);
    set("rjh_generation", 1);
    set("rjh_shen", 1000);
    set("rjh_event", "new_b04.txt");
    set("family/family_name", "峨眉派");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "蛾眉防具" : "去問問別人吧",
        "蛾眉武器" : "等你修行夠了再來吧",
        "楊過" : "我不知道",
        "楊過下落" : "我不知道",
        "武功" : "我所修練的功夫有基本輕功（550）、基本拳腳（300）、基本內功（450）、基本招架（250）、基本劍法（280）、峨眉氣功（250）、讀書寫字（230）、道學心法（200）、峨眉身法（250）、峨眉劍法（250）、梅花掌（270）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 10000,
        "rjh-step-lingbo" : 60,
        "rjh-otherliterate" : 40,
        "內力" : 200
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/step_lingbo_book", "skill": "rjh-step-lingbo", "conditions": ([             "rjh-step-lingbo" : 80,             "rjh-otherliterate" : 30, ]), "flag": 0 ]),
        ([ "item": "/obj/rjh/book/unarmed_meihua_book", "skill": "rjh-unarmed-meihua", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-unarmed-meihua" : 50, ]), "flag": 1 ]),
        ([ "item": "/obj/rjh/book/force_emei_book", "skill": "rjh-force-emei", "conditions": ([             "rjh-force-emei" : 60,             "rjh-otherliterate" : 20, ]), "flag": 2 ]),
        ([ "item": "/obj/rjh/book/sword_emei_book", "skill": "rjh-sword-emei", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-sword-emei" : 50,             "rjh-basedodge" : 40, ]), "flag": 3 ]),
        ([ "item": "/obj/rjh/book/othertaoism_book", "skill": "rjh-othertaoism", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-othertaoism" : 70, ]), "flag": 4 ])
    }));
    set_skill("dodge", 500);
    set_skill("unarmed", 300);
    set_skill("force", 450);
    set_skill("parry", 250);
    set_skill("sword", 280);
    set_skill("literate", 125);
    set_skill("taoism", 110);
    set_skill("rjh-force-emei", 250);
    map_skill("force", "rjh-force-emei");
    set_skill("rjh-otherliterate", 230);
    set_skill("rjh-othertaoism", 200);
    set_skill("rjh-step-lingbo", 250);
    map_skill("dodge", "rjh-step-lingbo");
    set_skill("rjh-sword-emei", 250);
    map_skill("sword", "rjh-sword-emei");
    set_skill("rjh-unarmed-meihua", 270);
    map_skill("unarmed", "rjh-unarmed-meihua");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
