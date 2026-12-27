// 窮兇極惡 (kakd04) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("窮兇極惡", ({ "kakd04", "kakd04" }));
    set("title", "惡人谷");
    set("gender", "男性");
    set("age", 40);
    set("long", "為四大惡人之一!\n");
    set("attitude", "kill");
    set("str", 80);
    set("cor", 120);
    set("int", 30);
    set("cps", 150);
    set("con", 120);
    set("max_gin", 1224);
    set("max_kee", 1224);
    set("max_sen", 150);
    set("max_force", 530);
    set("force", 530);
    set("combat_exp", 60000);
    set("rjh_attr", 518);
    set("rjh_generation", 1);
    set("rjh_shen", -3000);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 2000);
    set("rjh_event", "snew01.txt");
    set("family/family_name", "惡人谷");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "_killwin" : "你得到兩個金創藥!",
        "武功" : "我所修練的功夫有基本拳腳（100）、基本刀法（100）、基本輕功（100）、基本內功（100）、基本招架（100）、基本棍法（100）、混元掌（100）。"
    ]));
    set_skill("unarmed", 100);
    set_skill("blade", 100);
    set_skill("dodge", 100);
    set_skill("force", 100);
    set_skill("parry", 100);
    set_skill("staff", 100);
    set_skill("rjh-strike-hunyuan", 100);
    map_skill("unarmed", "rjh-strike-hunyuan");
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
