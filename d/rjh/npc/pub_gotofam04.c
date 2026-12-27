// 馬車夫 (gotofam04) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("馬車夫", ({ "gotofam04", "gotofam04" }));
    set("title", "無門派");
    set("gender", "男性");
    set("age", 43);
    set("long", "前往各地得馬車夫\n");
    set("attitude", "peaceful");
    set("str", 90);
    set("cor", 20);
    set("int", 50);
    set("cps", 40);
    set("con", 20);
    set("max_gin", 36200);
    set("max_kee", 36200);
    set("max_sen", 250);
    set("max_force", 18002);
    set("force", 18002);
    set("combat_exp", 90000000);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "gotocity.txt");
    set("inquiry", ([
        "andy_0427" : "error",
        "玉門" : "你沒有足夠的錢喔",
        "荊州" : "你沒有足夠的錢",
        "成都" : "你沒有足夠的錢喔",
        "楊州" : "你沒有足夠的錢喔",
        "襄陽" : "你沒有足夠的錢喔",
        "洛陽" : "你沒有足夠的錢喔",
        "長安" : "你沒有足夠的錢喔",
        "價錢" : "有1000兩再來問吧",
        "武功" : "我所修練的功夫有基本拳腳（300）、基本輕功（200）、基本招架（200）、基本內功（200）。"
    ]));
    set_skill("unarmed", 300);
    set_skill("dodge", 200);
    set_skill("parry", 200);
    set_skill("force", 200);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
