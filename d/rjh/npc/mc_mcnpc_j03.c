// 殷天正 (mcnpc_j03) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("殷天正", ({ "mcnpc_j03", "mcnpc_j03" }));
    set("title", "明教");
    set("gender", "男性");
    set("age", 40);
    set("long", "明教的白眉鷹王\n");
    set("attitude", "peaceful");
    set("str", 80);
    set("cor", 60);
    set("int", 30);
    set("cps", 50);
    set("con", 60);
    set("max_gin", 640);
    set("max_kee", 640);
    set("max_sen", 150);
    set("max_force", 532);
    set("force", 532);
    set("combat_exp", 100000);
    set("rjh_attr", 512);
    set("rjh_generation", 26);
    set("rjh_shen", 1);
    set("rjh_event", "new_a05.txt");
    set("family/family_name", "明教");
    set("family/generation", 26);
    set("family/privs", -1);
    set("inquiry", ([
        "教主傳位" : "唉這樣下去明教就玩了",
        "武功" : "我所修練的功夫有基本拳腳（300）、基本輕功（200）、基本內功（200）、草上飛（100）、混元一氣功（100）、小擒拿手（100）、基本招架（200）、鷹爪功（100）、基本刀法（200）。"
    ]));
    set("rjh_conditions", ([
        "悟性" : 40
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/mcsk_09_book", "skill": "rjh-mcsk-09", "conditions": ([             "rjh-mcsk-09" : 110, ]), "flag": 52 ])
    }));
    set_skill("unarmed", 300);
    set_skill("dodge", 200);
    set_skill("force", 200);
    set_skill("parry", 200);
    set_skill("blade", 200);
    set_skill("rjh-mcsk-01", 100);
    map_skill("dodge", "rjh-mcsk-01");
    set_skill("rjh-mcsk-02", 100);
    map_skill("force", "rjh-mcsk-02");
    set_skill("rjh-mcsk-05", 100);
    map_skill("unarmed", "rjh-mcsk-05");
    set_skill("rjh-mcsk-09", 100);
    map_skill("unarmed", "rjh-mcsk-09");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/ruanjia")->wear();
    }
}
