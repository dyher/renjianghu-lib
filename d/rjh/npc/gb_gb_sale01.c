// 繕長老 (gb_sale01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("繕長老", ({ "gb_sale01", "gb_sale01" }));
    set("title", "丐幫");
    set("gender", "男性");
    set("age", 55);
    set("long", "這是一位丐幫的長老，拳腳功夫的造詣相當了得\n");
    set("attitude", "peaceful");
    set("str", 35);
    set("cor", 30);
    set("int", 28);
    set("cps", 30);
    set("con", 30);
    set("max_gin", 320);
    set("max_kee", 320);
    set("max_sen", 140);
    set("max_force", 12);
    set("force", 12);
    set("combat_exp", 50000);
    set("rjh_attr", 2);
    set("rjh_generation", 18);
    set("rjh_shen", 1500);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 150);
    set("rjh_event", "new_sale01.txt");
    set("family/family_name", "丐幫");
    set("family/generation", 18);
    set("family/privs", -1);
    set("inquiry", ([
        "金創藥" : "你沒有足夠的錢",
        "台灣爛香蕉" : "你沒有足狗的錢",
        "椰子" : "你沒有足狗的錢",
        "臭豆腐" : "你沒有足狗的錢",
        "香雞排" : "你沒有足狗的錢",
        "老人茶" : "你沒有足夠的錢",
        "雪靈芝" : "你沒有足夠的錢",
        "天山玉露" : "你沒有足夠的錢",
        "關東煮" : "你沒有足狗的錢",
        "武功" : "我所修練的功夫有基本拳腳（140）、基本招架（130）、基本輕功（90）、基本內功（105）、降龍十八掌（150）、混天氣功（90）、踏雪無痕（80）、讀書寫字（100）。"
    ]));
    set_skill("unarmed", 140);
    set_skill("parry", 130);
    set_skill("dodge", 90);
    set_skill("force", 105);
    set_skill("literate", 60);
    set_skill("rjh-unarmed-xianglong", 150);
    map_skill("unarmed", "rjh-unarmed-xianglong");
    set_skill("rjh-force-huntian", 90);
    map_skill("force", "rjh-force-huntian");
    set_skill("rjh-step-snow", 80);
    map_skill("dodge", "rjh-step-snow");
    set_skill("rjh-otherliterate", 100);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
