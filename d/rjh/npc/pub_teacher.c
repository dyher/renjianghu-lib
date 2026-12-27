// 塾師 (teacher) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("塾師", ({ "teacher", "teacher" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 60);
    set("long", "他是此私塾的塾師，具有豐富的知識與閱歷。\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 30);
    set("int", 60);
    set("cps", 30);
    set("con", 30);
    set("max_gin", 300);
    set("max_kee", 300);
    set("max_sen", 300);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 1000);
    set("rjh_attr", 2);
    set("rjh_generation", 1);
    set("rjh_shen", 1000);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 200);
    set("rjh_event", "findbook.txt");
    set("inquiry", ([
        "理學大全" : "那就拜托你了",
        "願意" : "那就拜托你了",
        "報酬" : "理學大全還沒找到嗎",
        "武功" : "我所修練的功夫有基本拳腳（50）、基本輕功（50）、基本內功（50）、基本招架（50）、基本短兵（50）。"
    ]));
    set_skill("unarmed", 50);
    set_skill("dodge", 50);
    set_skill("force", 50);
    set_skill("parry", 50);
    set_skill("dagger", 50);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
