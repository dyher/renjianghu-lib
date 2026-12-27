// 岳不群 (buqun) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("岳不群", ({ "buqun", "buqun" }));
    set("title", "華山派");
    set("gender", "男性");
    set("age", 45);
    set("long", "他就是華山掌門，外號君子劍。\n");
    set("attitude", "peaceful");
    set("str", 55);
    set("cor", 50);
    set("int", 45);
    set("cps", 40);
    set("con", 50);
    set("max_gin", 900);
    set("max_kee", 900);
    set("max_sen", 225);
    set("max_force", 712);
    set("force", 712);
    set("combat_exp", 1000000);
    set("rjh_attr", 512);
    set("rjh_generation", 13);
    set("rjh_shen", 700);
    set("rjh_event", "無");
    set("family/family_name", "華山派");
    set("family/generation", 13);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（170）、基本刀法（140）、基本輕功（150）、基本劍法（300）、基本招架（200）、基本內功（350）、紫霞神功（160）、劈石破玉拳（130）、反兩儀刀法（170）、華山身法（140）、混元掌（170）、華山劍法（160）、辟邪劍法（200）、讀書寫字（130）。"
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/sword_pixie_book", "skill": "rjh-sword-pixie", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-sword-pixie" : 50,             "rjh-basedodge" : 50, ]), "flag": 21 ])
    }));
    set_skill("unarmed", 170);
    set_skill("blade", 140);
    set_skill("dodge", 150);
    set_skill("sword", 300);
    set_skill("parry", 200);
    set_skill("force", 350);
    set_skill("literate", 75);
    set_skill("rjh-force-zixia", 160);
    map_skill("force", "rjh-force-zixia");
    set_skill("rjh-cuff-poyu", 130);
    map_skill("unarmed", "rjh-cuff-poyu");
    set_skill("rjh-blade-fanliangyi", 170);
    map_skill("blade", "rjh-blade-fanliangyi");
    set_skill("rjh-step-huashan", 140);
    map_skill("dodge", "rjh-step-huashan");
    set_skill("rjh-strike-hunyuan", 170);
    map_skill("unarmed", "rjh-strike-hunyuan");
    set_skill("rjh-sword-huashan", 160);
    map_skill("sword", "rjh-sword-huashan");
    set_skill("rjh-sword-pixie", 200);
    map_skill("sword", "rjh-sword-pixie");
    set_skill("rjh-otherliterate", 130);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
