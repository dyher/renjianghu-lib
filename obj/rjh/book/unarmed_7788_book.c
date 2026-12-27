// 黑白拳法秘笈 - 人在江湖物品 (Unarmed_7788_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("黑白拳法秘笈", ({ "unarmed_7788_book", "book" }));
    set_weight(100);
    set("unit", "本");
    set("long", "可學黑白拳法的秘笈。\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-unarmed-7788",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "悟性": 25,
        "內力": 60,
    ]));
    setup();
}
