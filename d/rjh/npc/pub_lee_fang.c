// 押寨夫人李芳 (lee_fang) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("押寨夫人李芳", ({ "lee_fang", "lee_fang" }));
    set("title", "無門派");
    set("gender", "女性");
    set("age", 20);
    set("long", "他便是李老漢他女兒李芳，外表看來頗有幾分姿色\n");
    set("attitude", "peaceful");
    set("str", 20);
    set("cor", 25);
    set("int", 10);
    set("cps", 25);
    set("con", 25);
    set("max_gin", 250);
    set("max_kee", 250);
    set("max_sen", 50);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 200);
    set("rjh_attr", 2);
    set("rjh_generation", 100);
    set("rjh_shen", 200);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 100);
    set("rjh_event", "lee_fang.txt");
    set("inquiry", ([
        "解救" : "壯士請回吧.........."
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
