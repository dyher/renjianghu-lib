// 仙人 (xianren09) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("仙人", ({ "xianren09", "xianren09" }));
    set("title", "無門派 pub");
    set("gender", "男性");
    set("age", 20);
    set("long", "他是居住在西聖山的仙人\n");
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
    set("rjh_event", "fourgodb11.txt");
    set("family/family_name", "無門派 pub");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "願意" : "寶盒不是已經給你了嗎？",
        "藥盒" : "寶盒不是已經給你了嗎？"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
