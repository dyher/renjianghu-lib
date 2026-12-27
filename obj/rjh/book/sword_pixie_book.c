// 葵花寶典-斷章 - 人在江湖物品 (Sword_Pixie_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("葵花寶典-斷章", ({ "sword_pixie_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "武林秘冊葵花寶典的部份章節，記載辟邪劍法的劍譜。\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-sword-pixie",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "內力": 100,
    ]));
    setup();
}
