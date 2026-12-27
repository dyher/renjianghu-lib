// 廚房恃女 (mcnpc_sa01) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("廚房恃女", ({ "mcnpc_sa01", "mcnpc_sa01" }));
    set("title", "明教");
    set("gender", "女性");
    set("age", 20);
    set("long", "一位明教金旗的教徒恃女\n");
    set("attitude", "peaceful");
    set("str", 30);
    set("cor", 30);
    set("int", 30);
    set("cps", 20);
    set("con", 30);
    set("max_gin", 301);
    set("max_kee", 301);
    set("max_sen", 150);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 4000);
    set("rjh_attr", 2);
    set("rjh_generation", 28);
    set("rjh_shen", 1);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "new_sale01.txt");
    set("family/family_name", "明教");
    set("family/generation", 28);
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
        "武功" : "我所修練的功夫有基本拳腳（80）、基本輕功（80）、基本內功（80）、基本招架（80）、草上飛（80）、混元一氣功（80）、大風雲飛掌（80）、小擒拿手（80）、基本劍法（80）、不知名劍法（80）。"
    ]));
    set_skill("unarmed", 80);
    set_skill("dodge", 80);
    set_skill("force", 80);
    set_skill("parry", 80);
    set_skill("sword", 80);
    set_skill("rjh-mcsk-01", 80);
    map_skill("dodge", "rjh-mcsk-01");
    set_skill("rjh-mcsk-02", 80);
    map_skill("force", "rjh-mcsk-02");
    set_skill("rjh-mcsk-04", 80);
    map_skill("unarmed", "rjh-mcsk-04");
    set_skill("rjh-mcsk-05", 80);
    map_skill("unarmed", "rjh-mcsk-05");
    set_skill("rjh-mcsk-06", 80);
    map_skill("sword", "rjh-mcsk-06");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/changjian")->wield();
        carry_object("/obj/rjh/equip/ruanjia")->wear();
    }
}
