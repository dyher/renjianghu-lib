// 強者 (realnew01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("強者", ({ "realnew01", "realnew01" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 40);
    set("long", "強者\n");
    set("attitude", "peaceful");
    set("str", 50);
    set("cor", 50);
    set("int", 50);
    set("cps", 50);
    set("con", 50);
    set("max_gin", 4100);
    set("max_kee", 4100);
    set("max_sen", 250);
    set("max_force", 1802);
    set("force", 1802);
    set("combat_exp", 9000000);
    set("rjh_attr", 2);
    set("rjh_generation", 1);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "realnew01.txt");
    set("inquiry", ([
        "轉生地" : "你的年齡不夠",
        "武功" : "我所修練的功夫有基本拳腳（200）、基本刀法（200）、基本輕功（200）、基本內功（200）、基本招架（200）、基本棍法（200）、基本劍法（200）。"
    ]));
    set_skill("unarmed", 200);
    set_skill("blade", 200);
    set_skill("dodge", 200);
    set_skill("force", 200);
    set_skill("parry", 200);
    set_skill("staff", 200);
    set_skill("sword", 200);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
