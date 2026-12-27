// 居民 (xx_jz02) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("居民", ({ "xx_jz02", "xx_jz02" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 30);
    set("long", "一名住在荊州的居民\n");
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
        "清風寨" : "清風寨?荊州城南便是了，但這官府未免也太無能了，竟拿他們一點辦法也沒有.....唉~"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
