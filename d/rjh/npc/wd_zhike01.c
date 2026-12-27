// 修心道長 (zhike01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("修心道長", ({ "zhike01", "zhike01" }));
    set("title", "武當派");
    set("gender", "男性");
    set("age", 30);
    set("long", "他是武當山的知客道長。\n");
    set("attitude", "peaceful");
    set("str", 29);
    set("cor", 30);
    set("int", 20);
    set("cps", 31);
    set("con", 30);
    set("max_gin", 302);
    set("max_kee", 302);
    set("max_sen", 100);
    set("max_force", 3);
    set("force", 3);
    set("combat_exp", 5000);
    set("rjh_attr", 2);
    set("rjh_generation", 4);
    set("rjh_shen", 500);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 10);
    set("rjh_event", "new_sale01.txt");
    set("family/family_name", "武當派");
    set("family/generation", 4);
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
        "武功" : "我所修練的功夫有基本拳腳（40）、基本招架（40）、基本輕功（40）、基本內功（60）、基本劍法（20）、道學心法（20）。"
    ]));
    set_skill("unarmed", 40);
    set_skill("parry", 40);
    set_skill("dodge", 40);
    set_skill("force", 60);
    set_skill("sword", 20);
    set_skill("taoism", 20);
    set_skill("rjh-othertaoism", 20);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/qingrobe")->wear();
    }
}
