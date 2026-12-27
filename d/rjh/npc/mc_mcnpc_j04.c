// 韋一笑 (mcnpc_j04) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("韋一笑", ({ "mcnpc_j04", "mcnpc_j04" }));
    set("title", "明教");
    set("gender", "男性");
    set("age", 40);
    set("long", "明教的青翼蝠王\n");
    set("attitude", "peaceful");
    set("str", 60);
    set("cor", 60);
    set("int", 30);
    set("cps", 80);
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
    set("rjh_event", "無");
    set("family/family_name", "明教");
    set("family/generation", 26);
    set("family/privs", -1);
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（150）、基本輕功（250）、基本內功（300）、草上飛（100）、混元一氣功（100）、小擒拿手（100）、基本招架（200）、寒冰軟棉掌（100）。"
    ]));
    set("rjh_conditions", ([
        "身法" : 40
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/mcsk_11_book", "skill": "rjh-mcsk-11", "conditions": ([             "rjh-mcsk-11" : 110, ]), "flag": 53 ])
    }));
    set_skill("unarmed", 150);
    set_skill("dodge", 250);
    set_skill("force", 300);
    set_skill("parry", 200);
    set_skill("rjh-mcsk-01", 100);
    map_skill("dodge", "rjh-mcsk-01");
    set_skill("rjh-mcsk-02", 100);
    map_skill("force", "rjh-mcsk-02");
    set_skill("rjh-mcsk-05", 100);
    map_skill("unarmed", "rjh-mcsk-05");
    set_skill("rjh-mcsk-11", 100);
    map_skill("unarmed", "rjh-mcsk-11");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/ruanjia")->wear();
    }
}
