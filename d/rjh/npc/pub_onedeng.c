// 一燈大師 (onedeng) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("一燈大師", ({ "onedeng", "onedeng" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 60);
    set("long", "南帝一燈大師\n");
    set("attitude", "peaceful");
    set("str", 120);
    set("cor", 120);
    set("int", 120);
    set("cps", 120);
    set("con", 120);
    set("max_gin", 1560);
    set("max_kee", 1560);
    set("max_sen", 600);
    set("max_force", 182);
    set("force", 182);
    set("combat_exp", 900000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 10000);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "onedeng.txt");
    set("inquiry", ([
        "疑問" : "奇怪,為何黑龍潭到此便沒路了呢?",
        "願意" : "唉,不勞煩你了",
        "信" : "何事?",
        "煩惱" : "唉.....",
        "武功" : "我所修練的功夫有基本拳腳（400）、基本刀法（400）、基本輕功（400）、基本內功（400）、基本招架（400）、基本棍法（400）、基本劍法（400）、大理一陽指（600）。"
    ]));
    set_skill("unarmed", 400);
    set_skill("blade", 400);
    set_skill("dodge", 400);
    set_skill("force", 400);
    set_skill("parry", 400);
    set_skill("staff", 400);
    set_skill("sword", 400);
    set_skill("rjh-mcsk-14", 500);
    map_skill("unarmed", "rjh-mcsk-14");
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
