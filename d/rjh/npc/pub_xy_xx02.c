// 張大嫂 (xy_xx02) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("張大嫂", ({ "xy_xx02", "xy_xx02" }));
    set("title", "無門派");
    set("gender", "女性");
    set("age", 40);
    set("long", "他是住在襄陽的一名農婦，應該可以和他打聽不少事情\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 25);
    set("int", 20);
    set("cps", 20);
    set("con", 25);
    set("max_gin", 250);
    set("max_kee", 250);
    set("max_sen", 100);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 300);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 300);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 100);
    set("rjh_event", "無");
    set("inquiry", ([
        "蝴蝶谷" : "聽說這蝴蝶谷裡的怪郎中，好像來自一個叫明教的地方.....",
        "四神武具" : "啥?四神?不是女人家喝的東西嗎?"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
