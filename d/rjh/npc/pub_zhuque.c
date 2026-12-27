// 朱雀化身 (zhuque) - 人在江湖 NPC
#include <ansi.h>
inherit NPC;
void create()
{
    set_name("朱雀化身", ({ "zhuque", "zhuque" }));
    set("title", "無門派 pub");
    set("gender", "女性");
    set("age", 20);
    set("long", "傳說她是南聖神的現世化身\n");
    set("attitude", "peaceful");
    set("str", 0);
    set("cor", 0);
    set("int", 0);
    set("cps", 0);
    set("con", 0);
    set("max_gin", 80);
    set("max_kee", 80);
    set("max_sen", 50);
    set("max_force", 2);
    set("force", 2);
    set("combat_exp", 0);
    set("rjh_attr", 2);
    set("rjh_generation", 0);
    set("rjh_shen", 0);
    set("rjh_no_apprentice", 1);
    set("rjh_event", "fourgodc1.txt");
    set("family/family_name", "無門派 pub");
    set("family/generation", 1);
    set("family/privs", -1);
    set("inquiry", ([
        "修行" : "趕快去找另外半塊神玉吧",
        "願意" : "趕快去找另外半塊神玉吧",
        "朱雀神玉" : "修行還沒完成，再去吧"
    ]));
    set_skill("unarmed", 10);
    set_skill("dodge", 10);
    set_skill("parry", 10);
    setup();
    if( clonep(this_object()) || 1 ) {
    }
}
