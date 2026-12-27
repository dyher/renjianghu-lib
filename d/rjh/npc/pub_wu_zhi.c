// 朽丐吳志 (wu_zhi) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("朽丐吳志", ({ "wu_zhi", "wu_zhi" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 25);
    set("long", "他是一個斷了雙掌的落魄乞丐\n");
    set("attitude", "peaceful");
    set("str", 25);
    set("cor", 20);
    set("int", 30);
    set("cps", 25);
    set("con", 20);
    set("max_gin", 202);
    set("max_kee", 202);
    set("max_sen", 150);
    set("max_force", 3);
    set("force", 3);
    set("combat_exp", 5000);
    set("rjh_attr", 2);
    set("rjh_generation", 20);
    set("rjh_shen", 100);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "wu_zhi.txt");
    set("inquiry", ([
        "煩惱" : "你把貪財主的[斷掌]和狗官的[烏紗帽]帶來了嗎?",
        "斷掌" : "哼!在你了了我的心願之前，我們之間沒啥好說的!",
        "烏紗帽" : "哼!在你了了我的心願之前，我們之間沒啥好說的!",
        "真的願意" : "快去吧!",
        "武功" : "我所修練的功夫有基本拳腳（20）、基本輕功（20）、基本招架（20）、基本棍法（20）、基本內功（20）。"
    ]));
    set_skill("unarmed", 20);
    set_skill("dodge", 20);
    set_skill("parry", 20);
    set_skill("staff", 20);
    set_skill("force", 20);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
