// 達摩劍劍譜 - 人在江湖物品 (Sword_Damo_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("達摩劍劍譜", ({ "sword_damo_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "記載修練達摩劍方法的劍譜\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-sword-damo",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "臂力": 20,
    ]));
    setup();
}
