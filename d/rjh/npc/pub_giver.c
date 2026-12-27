// 甲 (giver) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("甲", ({ "giver", "giver" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 0);
    set("long", "無門派的甲。\n");
    set("attitude", "peaceful");
    set("str", 0);
    set("cor", 0);
    set("int", 0);
    set("cps", 0);
    set("con", 0);
    set("max_gin", 80);
    set("max_kee", 80);
    set("max_sen", 50);
    set("max_force", 0);
    set("force", 0);
    set("combat_exp", 0);
    set("rjh_attr", 0);
    set("rjh_generation", 0);
    set("rjh_shen", 0);
    set("rjh_event", "weighttest.txt");
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
