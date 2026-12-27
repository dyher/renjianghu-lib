// 仙人 (xianren16) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("仙人", ({ "xianren16", "xianren16" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 20);
    set("long", "他是居住在北聖山的仙人\n");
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
    set("rjh_event", "fourgod18.txt");
    set("inquiry", ([
        "玄武之証" : "你已經擁有玄武之証了！"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
