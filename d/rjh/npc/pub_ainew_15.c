// 考驗官 (ainew_15) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("考驗官", ({ "ainew_15", "ainew_15" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 20);
    set("long", "比武人\n");
    set("attitude", "peaceful");
    set("str", 18);
    set("cor", 18);
    set("int", 25);
    set("cps", 20);
    set("con", 18);
    set("max_gin", 180);
    set("max_kee", 180);
    set("max_sen", 125);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 0);
    set("rjh_attr", 2);
    set("rjh_generation", 1);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "rekil.txt");
    set("inquiry", ([
        "_killwin" : "沒啥事發生",
        "武功" : "我所修練的功夫有基本拳腳（5）、基本刀法（5）、基本輕功（5）、基本內功（5）、基本招架（5）、基本棍法（5）、基本劍法（5）。"
    ]));
    set_skill("unarmed", 5);
    set_skill("blade", 5);
    set_skill("dodge", 5);
    set_skill("force", 5);
    set_skill("parry", 5);
    set_skill("staff", 5);
    set_skill("sword", 5);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
