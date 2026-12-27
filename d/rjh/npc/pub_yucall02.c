// 報名老人 (yucall02) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("報名老人", ({ "yucall02", "yucall02" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 60);
    set("long", "比武人\n");
    set("attitude", "peaceful");
    set("str", 900);
    set("cor", 900);
    set("int", 900);
    set("cps", 900);
    set("con", 900);
    set("max_gin", 12600);
    set("max_kee", 12600);
    set("max_sen", 4500);
    set("max_force", 1802);
    set("force", 1802);
    set("combat_exp", 9000000);
    set("rjh_attr", 2);
    set("rjh_generation", 1);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "runlast.txt");
    set("inquiry", ([
        "比武" : "你沒有資格參賽",
        "武功" : "我所修練的功夫有基本拳腳（10）、基本刀法（10）、基本輕功（10）、基本內功（10）、基本招架（10）、基本棍法（10）、基本劍法（10）。"
    ]));
    set_skill("unarmed", 10);
    set_skill("blade", 10);
    set_skill("dodge", 10);
    set_skill("force", 10);
    set_skill("parry", 10);
    set_skill("staff", 10);
    set_skill("sword", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
