// 尋石老人 (stone_man) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("尋石老人", ({ "stone_man", "stone_man" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 55);
    set("long", "這老人看來古怪,或許可以和他打聽玄鐵的消息\n");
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
    set("combat_exp", 0);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "iron.txt");
    set("inquiry", ([
        "玄鐵" : "不是已經給過你了嗎?"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
