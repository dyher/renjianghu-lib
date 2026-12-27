// 太極神功秘笈 - 人在江湖物品 (Force_Taiji_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("太極神功秘笈", ({ "force_taiji_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "能習得太極神功的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-force-taiji",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "內力": 500,
    ]));
    setup();
}
