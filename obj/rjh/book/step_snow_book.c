// 踏雪無痕秘笈 - 人在江湖物品 (Step_Snow_book)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("踏雪無痕秘笈", ({ "step_snow_book", "book" }));
    set_weight(500);
    set("unit", "本");
    set("long", "這是一本記載踏雪無痕的秘笈\n");
    set("value", 1);
    set("material", "paper");
    set("skill", ([
        "name": "rjh-step-snow",
        "exp_required": 0,
        "sen_cost": 20,
        "difficulty": 20,
        "max_skill": 400,
    ]));
    set("rjh_require", ([
        "悟性": 10,
    ]));
    setup();
}
