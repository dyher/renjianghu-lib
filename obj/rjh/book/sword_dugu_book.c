// 獨孤九劍劍譜 - 人在江湖物品 (Sword_Dugu_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("獨孤九劍劍譜", ({ "sword_dugu_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "是風清揚所獨創之劍法，號稱能破盡天下招式\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-sword-dugu",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "身法": 20,
    ]));
    setup();
}
