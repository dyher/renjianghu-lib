// 太極劍法劍譜 - 人在江湖物品 (Sword_Taiji_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("太極劍法劍譜", ({ "sword_taiji_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "可學太極劍的劍譜。\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-sword-taiji",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "悟性": 20,
    ]));
    setup();
}
