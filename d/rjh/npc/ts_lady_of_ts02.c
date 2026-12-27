// 丫環 (lady_of_ts02) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("丫環", ({ "lady_of_ts02", "lady_of_ts02" }));
    set("title", "崔家");
    set("gender", "女性");
    set("age", 20);
    set("long", "崔家的丫環\n");
    set("attitude", "peaceful");
    set("str", 20);
    set("cor", 20);
    set("int", 20);
    set("cps", 20);
    set("con", 20);
    set("max_gin", 200);
    set("max_kee", 200);
    set("max_sen", 100);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 500);
    set("rjh_attr", 2);
    set("rjh_generation", 100);
    set("rjh_shen", 350);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 100);
    set("rjh_event", "無");
    set("family/family_name", "崔家");
    set("family/generation", 100);
    set("family/privs", -1);
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
