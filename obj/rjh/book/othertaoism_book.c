// 道德經 - 人在江湖物品 (OtherTaoism_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("道德經", ({ "othertaoism_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "相傳為老子所著，多為道家思想依據\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-othertaoism",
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
