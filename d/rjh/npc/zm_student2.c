// 藥童 (student2) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("藥童", ({ "student2", "student2" }));
    set("title", "昭明書院");
    set("gender", "男性");
    set("age", 25);
    set("long", "這是一個昭明書院的門生。\n");
    set("attitude", "peaceful");
    set("str", 40);
    set("cor", 50);
    set("int", 32);
    set("cps", 50);
    set("con", 50);
    set("max_gin", 516);
    set("max_kee", 516);
    set("max_sen", 160);
    set("max_force", 522);
    set("force", 522);
    set("combat_exp", 40000);
    set("rjh_attr", 514);
    set("rjh_generation", 2);
    set("rjh_shen", 150);
    set("rjh_no_apprentice", 1);
    set("rjh_money", 50);
    set("rjh_event", "new_sale01.txt");
    set("family/family_name", "昭明書院");
    set("family/generation", 2);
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
        "武功" : "我所修練的功夫有基本拳腳（50）、基本招架（70）、基本輕功（70）、基本內功（70）、基本短兵（70）、才子手（30）、太華氣功（50）、太華扇（50）、太華身法（50）。"
    ]));
    set_skill("unarmed", 50);
    set_skill("parry", 70);
    set_skill("dodge", 70);
    set_skill("force", 70);
    set_skill("dagger", 70);
    set_skill("rjh-unarmed-wit", 30);
    map_skill("unarmed", "rjh-unarmed-wit");
    set_skill("rjh-force-taihwa", 50);
    map_skill("force", "rjh-force-taihwa");
    set_skill("rjh-shan-taihwa", 50);
    map_skill("unarmed", "rjh-shan-taihwa");
    set_skill("rjh-step-taihwa", 50);
    map_skill("dodge", "rjh-step-taihwa");
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/weapon/ironshan")->wield();
        carry_object("/obj/rjh/equip/graycloth")->wear();
    }
}
