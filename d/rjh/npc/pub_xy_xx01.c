// 少婦 (xy_xx01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("少婦", ({ "xy_xx01", "xy_xx01" }));
    set("title", "無門派");
    set("gender", "女性");
    set("age", 29);
    set("long", "他是住在襄陽的一名少婦，外表看來頗有幾分姿色\n");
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
        "蝴蝶谷" : "聽說這蝴蝶谷裡住了一個怪郎中，脾氣可古怪的很呢!"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
