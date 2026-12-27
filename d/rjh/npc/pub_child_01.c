// 小女孩 (child_01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("小女孩", ({ "child_01", "child_01" }));
    set("title", "無門派");
    set("gender", "女性");
    set("age", 15);
    set("long", "一名在此嬉戲的孩童。\n");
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
    set("combat_exp", 100);
    set("rjh_attr", 2);
    set("rjh_generation", 1);
    set("rjh_shen", 100);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 20);
    set("rjh_event", "無");
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
