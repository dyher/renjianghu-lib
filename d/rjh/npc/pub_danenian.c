// 徐大娘 (danenian) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("徐大娘", ({ "danenian", "danenian" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 45);
    set("long", "她是玉門鎮上的農婦，鎮上大大小小的事情問他準沒錯\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 35);
    set("int", 10);
    set("cps", 10);
    set("con", 35);
    set("max_gin", 350);
    set("max_kee", 350);
    set("max_sen", 50);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 500);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 450);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 100);
    set("rjh_event", "無");
    set("inquiry", ([
        "胡昇" : "他是最近搬來的鐵匠.聽說它有很好的手藝呢!"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
