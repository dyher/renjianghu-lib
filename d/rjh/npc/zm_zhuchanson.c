// 朱長崧 (zhuchanson) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("朱長崧", ({ "zhuchanson", "zhuchanson" }));
    set("title", "昭明書院");
    set("gender", "男性");
    set("age", 45);
    set("long", "這是昭明書院朱嶽麓的兄弟。\n");
    set("attitude", "peaceful");
    set("str", 25);
    set("cor", 30);
    set("int", 50);
    set("cps", 27);
    set("con", 30);
    set("max_gin", 320);
    set("max_kee", 320);
    set("max_sen", 250);
    set("max_force", 522);
    set("force", 522);
    set("combat_exp", 50000);
    set("rjh_attr", 512);
    set("rjh_generation", 3);
    set("rjh_shen", 1000);
    set("rjh_money", 50);
    set("rjh_event", "rebel_zm.txt");
    set("family/family_name", "昭明書院");
    set("family/generation", 3);
    set("family/privs", -1);
    set("inquiry", ([
        "昭明書院" : "朱家乃書香世家，我們兄弟幾人都在開書院授課",
        "重回昭明書院" : "不知你說這話是什麼意思.....",
        "願意" : "不知你說這話是什麼意思.....",
        "不願意" : "不知你說這話是什麼意思.....",
        "真的願意" : "不知你說這話是什麼意思.....",
        "吟詠會" : "先生有何要事？",
        "武功" : "我所修練的功夫有基本拳腳（50）、基本輕功（50）、基本內功（65）、基本招架（65）、基本短兵（50）、大力金剛拳（60）、太極拳（60）、易筋經（55）、太華氣功（65）、太華扇（60）、太華身法（65）、太極神功（60）、道學心法（110）、讀書寫字（250）。"
    ]));
    set_skill("unarmed", 50);
    set_skill("dodge", 50);
    set_skill("force", 65);
    set_skill("parry", 65);
    set_skill("dagger", 50);
    set_skill("taoism", 65);
    set_skill("literate", 135);
    set_skill("rjh-cuff-jingang", 60);
    map_skill("unarmed", "rjh-cuff-jingang");
    set_skill("rjh-unarmed-taiji", 60);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-force-hunyuan", 55);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-force-taihwa", 65);
    map_skill("force", "rjh-force-taihwa");
    set_skill("rjh-shan-taihwa", 60);
    map_skill("unarmed", "rjh-shan-taihwa");
    set_skill("rjh-step-taihwa", 65);
    map_skill("dodge", "rjh-step-taihwa");
    set_skill("rjh-force-taiji", 60);
    map_skill("force", "rjh-force-taiji");
    set_skill("rjh-othertaoism", 110);
    set_skill("rjh-otherliterate", 250);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
