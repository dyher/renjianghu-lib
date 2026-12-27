// 居民 (xx_yz) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("居民", ({ "xx_yz", "xx_yz" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 30);
    set("long", "一名住在揚州的居民\n");
    set("attitude", "peaceful");
    set("str", 29);
    set("cor", 29);
    set("int", 29);
    set("cps", 29);
    set("con", 29);
    set("max_gin", 290);
    set("max_kee", 290);
    set("max_sen", 145);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 100);
    set("rjh_attr", 2);
    set("rjh_generation", 100);
    set("rjh_shen", 100);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 20);
    set("rjh_event", "無");
    set("inquiry", ([
        "縣府" : "縣府?醉仙樓往東便是了"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
