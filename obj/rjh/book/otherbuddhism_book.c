// 金剛經 - 人在江湖物品 (OtherBuddhism_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("金剛經", ({ "otherbuddhism_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "相傳為達摩祖師所傳，載有佛門大智慧之書\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-otherbuddhism",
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
