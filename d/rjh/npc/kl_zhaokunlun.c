// 趙崑崙 (zhaokunlun) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("趙崑崙", ({ "zhaokunlun", "zhaokunlun" }));
    set("title", "崑崙武館");
    set("gender", "男性");
    set("age", 45);
    set("long", "他是崑崙武館的館主趙崑崙。他是少林俗家弟子，最擅長的是各類拳腳技能。\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 35);
    set("int", 45);
    set("cps", 33);
    set("con", 35);
    set("max_gin", 378);
    set("max_kee", 378);
    set("max_sen", 225);
    set("max_force", 526);
    set("force", 526);
    set("combat_exp", 70000);
    set("rjh_attr", 512);
    set("rjh_generation", 1);
    set("rjh_shen", 200);
    set("rjh_money", 200);
    set("rjh_event", "winfrist.txt");
    set("family/family_name", "崑崙武館");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "比武大會" : "是天下四大武館每年例行比賽，旨在切磋武藝",
        "煩惱" : "期待壯士凱旋",
        "願意" : "期待壯士凱旋",
        "勝利" : "還請壯士多加把勁",
        "武功" : "我所修練的功夫有基本拳腳（150）、基本刀法（150）、基本輕功（150）、基本內功（100）、基本招架（150）、基本劍法（150）。"
    ]));
    set("rjh_conditions", ([
        "正神" : 99
    ]));
    set_skill("unarmed", 150);
    set_skill("blade", 150);
    set_skill("dodge", 150);
    set_skill("force", 100);
    set_skill("parry", 150);
    set_skill("sword", 150);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/qingsengyi")->wear();
    }
}
