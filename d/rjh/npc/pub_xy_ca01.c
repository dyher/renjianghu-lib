// 少婦 (xy_ca01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("少婦", ({ "xy_ca01", "xy_ca01" }));
    set("title", "無門派");
    set("gender", "女性");
    set("age", 28);
    set("long", "他是住在長安的一名少婦，外表看來頗有幾分姿色\n");
    set("attitude", "peaceful");
    set("str", 20);
    set("cor", 25);
    set("int", 10);
    set("cps", 25);
    set("con", 25);
    set("max_gin", 250);
    set("max_kee", 250);
    set("max_sen", 50);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 200);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 300);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 100);
    set("rjh_event", "無");
    set("inquiry", ([
        "朽丐吳志" : "這年輕人真可憐，聽說他以前是在揚州崔財主家的長工，但不知為啥現在變成這德性....."
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
