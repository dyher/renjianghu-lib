// 杜員外 (gentry_of_du) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("杜員外", ({ "gentry_of_du", "gentry_of_du" }));
    set("title", "杜家");
    set("gender", "男性");
    set("age", 50);
    set("long", "杜家員外，但聽說他是個為富不仁的財主\n");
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
    set("combat_exp", 1000);
    set("rjh_attr", 2);
    set("rjh_generation", 100);
    set("rjh_shen", 100);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 1000);
    set("rjh_event", "gentry.txt");
    set("family/family_name", "杜家");
    set("family/generation", 100);
    set("family/privs", -1);
    set("inquiry", ([
        "斷掌" : "你到底是誰?跑到這來開這種玩笑?來人呀!轟他出去~~!",
        "_killwin" : "到底是誰........要你來的...............為....什麼...........嗚..."
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
