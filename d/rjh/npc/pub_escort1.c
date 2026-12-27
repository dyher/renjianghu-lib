// 鏢頭 (escort1) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("鏢頭", ({ "escort1", "escort1" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 35);
    set("long", "揚州鏢局總鏢頭。\n");
    set("attitude", "peaceful");
    set("str", 27);
    set("cor", 27);
    set("int", 25);
    set("cps", 27);
    set("con", 27);
    set("max_gin", 280);
    set("max_kee", 280);
    set("max_sen", 125);
    set("max_force", 5);
    set("force", 5);
    set("combat_exp", 25000);
    set("rjh_attr", 0);
    set("rjh_generation", 0);
    set("rjh_shen", 40);
    set("rjh_money", 200);
    set("inquiry", ([
        "工作" : "我手上有一件工作，要把這功德箱gongdebox到少林寺，交給空明和尚，不過因人手不夠，閣下[願意]接這差事嗎？",
        "[願意]" : "那就拜託你了，這是功德箱(拿到功德箱gongdebox)",
        "[信]" : "謝謝你的幫忙，這點錢你就收下吧(給信，拿100銅錢，+100正神)",
        "武功" : "我所修練的功夫有基本拳腳（17）、基本招架（18）、基本輕功（18）、基本內功（18）、基本刀法（17）。"
    ]));
    set_skill("unarmed", 17);
    set_skill("parry", 18);
    set_skill("dodge", 18);
    set_skill("force", 18);
    set_skill("blade", 17);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
