// 風清揚 (qingyang) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("風清揚", ({ "qingyang", "qingyang" }));
    set("title", "華山派");
    set("gender", "男性");
    set("age", 68);
    set("long", "他就是華山劍宗的長老風清揚。他身材瘦長，眉宇間一直籠罩著一股淡淡的憂傷神色，顯然對當年的劍宗氣宗之爭一直難以忘懷。\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 50);
    set("int", 45);
    set("cps", 60);
    set("con", 50);
    set("max_gin", 1460);
    set("max_kee", 1460);
    set("max_sen", 225);
    set("max_force", 992);
    set("force", 992);
    set("combat_exp", 2400000);
    set("rjh_attr", 512);
    set("rjh_generation", 12);
    set("rjh_shen", 700);
    set("rjh_event", "new_b03.txt");
    set("family/family_name", "華山派");
    set("family/generation", 12);
    set("family/privs", -1);
    set("inquiry", ([
        "華山武器" : "去多修個幾年再來問",
        "武功" : "我所修練的功夫有基本拳腳（250）、基本刀法（250）、基本輕功（450）、基本劍法（550）、基本內功（460）、基本招架（250）、紫霞神功（200）、劈石破玉拳（220）、反兩儀刀法（230）、華山身法（210）、混元掌（220）、華山劍法（250）、獨孤九劍（300）、讀書寫字（170）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 10000,
        "rjh-basesword" : 40,
        "rjh-basedodge" : 60,
        "rjh-otherliterate" : 60
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/cuff_poyu_book", "skill": "rjh-cuff-poyu", "conditions": ([             "rjh-cuff-poyu" : 60,             "rjh-otherliterate" : 20, ]), "flag": 22 ]),
        ([ "item": "/obj/rjh/book/blade_fanliangyi_book", "skill": "rjh-blade-fanliangyi", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-blade-fanliangyi" : 60, ]), "flag": 23 ]),
        ([ "item": "/obj/rjh/book/step_huashan_book", "skill": "rjh-step-huashan", "conditions": ([             "rjh-step-huashan" : 60,             "rjh-otherliterate" : 20, ]), "flag": 24 ]),
        ([ "item": "/obj/rjh/book/sword_dugu_book", "skill": "rjh-sword-dugu", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-sword-dugu" : 70,             "rjh-basedodge" : 50, ]), "flag": 25 ]),
        ([ "item": "/obj/rjh/book/force_zixia_book", "skill": "rjh-force-zixia", "conditions": ([             "rjh-force-zixia" : 60,             "rjh-otherliterate" : 20, ]), "flag": 26 ]),
        ([ "item": "/obj/rjh/book/strike_hunyuan_book", "skill": "rjh-strike-hunyuan", "conditions": ([             "rjh-otherliterate" : 20,             "rjh-strike-hunyuan" : 60, ]), "flag": 27 ]),
        ([ "item": "/obj/rjh/book/sword_huashan_book", "skill": "rjh-sword-huashan", "conditions": ([             "rjh-sword-huashan" : 50,             "rjh-otherliterate" : 30,             "rjh-basesword" : 30, ]), "flag": 28 ])
    }));
    set_skill("unarmed", 250);
    set_skill("blade", 250);
    set_skill("dodge", 450);
    set_skill("sword", 500);
    set_skill("force", 460);
    set_skill("parry", 250);
    set_skill("literate", 95);
    set_skill("rjh-force-zixia", 200);
    map_skill("force", "rjh-force-zixia");
    set_skill("rjh-cuff-poyu", 220);
    map_skill("unarmed", "rjh-cuff-poyu");
    set_skill("rjh-blade-fanliangyi", 230);
    map_skill("blade", "rjh-blade-fanliangyi");
    set_skill("rjh-step-huashan", 210);
    map_skill("dodge", "rjh-step-huashan");
    set_skill("rjh-strike-hunyuan", 220);
    map_skill("unarmed", "rjh-strike-hunyuan");
    set_skill("rjh-sword-huashan", 250);
    map_skill("sword", "rjh-sword-huashan");
    set_skill("rjh-sword-dugu", 300);
    map_skill("sword", "rjh-sword-dugu");
    set_skill("rjh-otherliterate", 170);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
