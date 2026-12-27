// 李老頭 (xx_jz03) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("李老頭", ({ "xx_jz03", "xx_jz03" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 50);
    set("long", "一名住在荊州的居民\n");
    set("attitude", "peaceful");
    set("str", 25);
    set("cor", 25);
    set("int", 25);
    set("cps", 25);
    set("con", 25);
    set("max_gin", 250);
    set("max_kee", 250);
    set("max_sen", 125);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 100);
    set("rjh_attr", 2);
    set("rjh_generation", 100);
    set("rjh_shen", 100);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 20);
    set("rjh_event", "give_ring.txt");
    set("inquiry", ([
        "清風寨" : "清風寨?這寨主竟把我女兒李芳給擄走了，真可惡呀!!!",
        "願意" : "我真是心急如焚呀!壯士請盡快將我女兒帶回來吧!",
        "結果" : "何出此言呢?"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
