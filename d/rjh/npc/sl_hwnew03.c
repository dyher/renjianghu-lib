// 渡空禪師 (hwnew03) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("渡空禪師", ({ "hwnew03", "hwnew03" }));
    set("title", "少林派");
    set("gender", "男性");
    set("age", 53);
    set("long", "這是一位少林渡字輩的大師。\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 60);
    set("int", 30);
    set("cps", 60);
    set("con", 60);
    set("max_gin", 618);
    set("max_kee", 618);
    set("max_sen", 150);
    set("max_force", 521);
    set("force", 521);
    set("combat_exp", 45000);
    set("rjh_attr", 512);
    set("rjh_generation", 25);
    set("rjh_shen", 2000);
    set("rjh_money", 10);
    set("rjh_event", "new_b01.txt");
    set("family/family_name", "少林派");
    set("family/generation", 25);
    set("family/privs", -1);
    set("inquiry", ([
        "少林武器" : "也許等你在多練幾年",
        "武功" : "我所修練的功夫有基本拳腳（200）、基本招架（150）、基本輕功（90）、基本內功（120）、基本劍法（70）、大力金剛拳（130）、易筋經（120）、少林身法（90）、達摩劍（60）、讀書寫字（70）、禪宗心法（70）、伏魔劍（150）、密宗大手印（150）。"
    ]));
    set("rjh_conditions", ([
        "rjh-step-shaolin" : 20,
        "rjh-baseunarmed" : 40,
        "正神" : 2000
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/unarmed_mizhong_book", "skill": "rjh-unarmed-mizhong", "conditions": ([             "rjh-unarmed-mizhong" : 51, ]), "flag": 60 ])
    }));
    set_skill("unarmed", 200);
    set_skill("parry", 150);
    set_skill("dodge", 90);
    set_skill("force", 120);
    set_skill("sword", 85);
    set_skill("literate", 45);
    set_skill("buddhism", 45);
    set_skill("rjh-cuff-jingang", 130);
    map_skill("unarmed", "rjh-cuff-jingang");
    set_skill("rjh-force-hunyuan", 120);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-step-shaolin", 90);
    map_skill("dodge", "rjh-step-shaolin");
    set_skill("rjh-sword-damo", 60);
    map_skill("sword", "rjh-sword-damo");
    set_skill("rjh-otherliterate", 70);
    set_skill("rjh-otherbuddhism", 70);
    set_skill("rjh-sword-fumo", 150);
    map_skill("sword", "rjh-sword-fumo");
    set_skill("rjh-unarmed-mizhong", 150);
    map_skill("unarmed", "rjh-unarmed-mizhong");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
