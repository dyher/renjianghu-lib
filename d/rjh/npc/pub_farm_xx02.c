// 農婦 (farm_xx02) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("農婦", ({ "farm_xx02", "farm_xx02" }));
    set("title", "無門派");
    set("gender", "女性");
    set("age", 40);
    set("long", "一名在此打榖的農婦\n");
    set("attitude", "peaceful");
    set("str", 25);
    set("cor", 25);
    set("int", 15);
    set("cps", 10);
    set("con", 25);
    set("max_gin", 250);
    set("max_kee", 250);
    set("max_sen", 75);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 150);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 250);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "無");
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
