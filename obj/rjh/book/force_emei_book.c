// 峨眉心法秘笈 - 人在江湖物品 (Force_Emei_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("峨眉心法秘笈", ({ "force_emei_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "這是一本峨眉梅花掌的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-force-emei",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "內力": 300,
    ]));
    setup();
}
