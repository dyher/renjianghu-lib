// 玄武化身 (rshinwu) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("玄武化身", ({ "rshinwu", "rshinwu" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 20);
    set("long", "傳說他是北聖神的現世化身\n");
    set("attitude", "peaceful");
    set("str", 0);
    set("cor", 0);
    set("int", 0);
    set("cps", 0);
    set("con", 0);
    set("max_gin", 80);
    set("max_kee", 80);
    set("max_sen", 50);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 0);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "fourgod20.txt");
    set("inquiry", ([
        "四神鎧甲" : "現在的你並不能證明你的能力!"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
