// 白虎化身 (baihu) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("白虎化身", ({ "baihu", "baihu" }));
    set("title", "無門派 pub");
    set("gender", "男性");
    set("age", 20);
    set("long", "傳說他是西聖神的現世化身\n");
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
    set("rjh_event", "fourgodb1.txt");
    set("family/family_name", "無門派 pub");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "願意" : "趕快去找吧",
        "報酬" : "找到才回來找我吧"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
