// 頑童 (kid_jz02) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("頑童", ({ "kid_jz02", "kid_jz02" }));
    set("title", "無門派");
    set("gender", "女性");
    set("age", 8);
    set("long", "一名在此嬉戲的頑童。\n");
    set("attitude", "peaceful");
    set("str", 10);
    set("cor", 10);
    set("int", 10);
    set("cps", 10);
    set("con", 10);
    set("max_gin", 100);
    set("max_kee", 100);
    set("max_sen", 50);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 100);
    set("rjh_attr", 2);
    set("rjh_generation", 100);
    set("rjh_shen", 50);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 10);
    set("rjh_event", "無");
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
