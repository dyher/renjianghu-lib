// 星宿毒掌秘笈 - 人在江湖物品 (Unarmed_Xingxiu_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("星宿毒掌秘笈", ({ "unarmed_xingxiu_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "記載修練星宿毒掌方法的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-unarmed-xingxiu",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "內力": 400,
    ]));
    setup();
}
