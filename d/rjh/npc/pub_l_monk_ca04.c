// 小沙彌 (l_monk_ca04) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("小沙彌", ({ "l_monk_ca04", "l_monk_ca04" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 12);
    set("long", "他是在此修行的小沙彌。\n");
    set("attitude", "peaceful");
    set("str", 15);
    set("cor", 15);
    set("int", 15);
    set("cps", 15);
    set("con", 15);
    set("max_gin", 150);
    set("max_kee", 150);
    set("max_sen", 75);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 60);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 100);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "無");
    set("inquiry", ([
        "武功" : "我所修練的功夫有基本拳腳（10）。"
    ]));
    set_skill("unarmed", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
