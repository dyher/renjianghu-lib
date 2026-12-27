// 朱嶽麓 (zhuyulu) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("朱嶽麓", ({ "zhuyulu", "zhuyulu" }));
    set("title", "昭明書院");
    set("gender", "男性");
    set("age", 65);
    set("long", "他是昭明書院的塾師，具有豐富的知識與閱歷。\n");
    set("attitude", "peaceful");
    set("str", 31);
    set("cor", 33);
    set("int", 60);
    set("cps", 32);
    set("con", 33);
    set("max_gin", 350);
    set("max_kee", 350);
    set("max_sen", 300);
    set("max_force", 522);
    set("force", 522);
    set("combat_exp", 50000);
    set("rjh_attr", 512);
    set("rjh_generation", 1);
    set("rjh_shen", 2000);
    set("rjh_event", "rebel_zm.txt");
    set("family/family_name", "昭明書院");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "昭明書院" : "朱家乃書香世家，我們兄弟幾人都在開書院授課",
        "才子手" : "才子手這套功夫我是只會皮毛，若你要學，得去長安找我兄弟「朱嵩陽」學",
        "太華扇" : "太華扇是太華武術中的武器技法，其中以在成都授學�",
        "重回昭明書院" : "不知你說這話是什麼意思.....",
        "願意" : "不知你說這話是什麼意思.....",
        "不願意" : "不知你說這話是什麼意思.....",
        "真的願意" : "不知你說這話是什麼意思.....",
        "吟詠會" : "先生有何要事？",
        "武功" : "我所修練的功夫有基本拳腳（65）、基本輕功（65）、基本內功（140）、基本招架（70）、基本短兵（60）、大力金剛拳（70）、太極拳（70）、易筋經（65）、太華氣功（80）、太華扇（70）、太華身法（80）、太極神功（70）、道學心法（130）、讀書寫字（400）。"
    ]));
    set("rjh_gifts", ({
        ([ "item": "/obj/rjh/book/lunyu", "skill": "rjh-otherliterate", "conditions": ([             "rjh-otherliterate" : 50, ]), "flag": 39 ])
    }));
    set_skill("unarmed", 65);
    set_skill("dodge", 65);
    set_skill("force", 140);
    set_skill("parry", 70);
    set_skill("dagger", 60);
    set_skill("taoism", 75);
    set_skill("literate", 210);
    set_skill("rjh-cuff-jingang", 70);
    map_skill("unarmed", "rjh-cuff-jingang");
    set_skill("rjh-unarmed-taiji", 70);
    map_skill("unarmed", "rjh-unarmed-taiji");
    set_skill("rjh-force-hunyuan", 65);
    map_skill("force", "rjh-force-hunyuan");
    set_skill("rjh-force-taihwa", 80);
    map_skill("force", "rjh-force-taihwa");
    set_skill("rjh-shan-taihwa", 70);
    map_skill("unarmed", "rjh-shan-taihwa");
    set_skill("rjh-step-taihwa", 80);
    map_skill("dodge", "rjh-step-taihwa");
    set_skill("rjh-force-taiji", 70);
    map_skill("force", "rjh-force-taiji");
    set_skill("rjh-othertaoism", 130);
    set_skill("rjh-otherliterate", 400);
    setup();
    if( clonep(this_object()) || 1 ) {
        carry_object("/obj/rjh/equip/tiejia")->wear();
    }
}
