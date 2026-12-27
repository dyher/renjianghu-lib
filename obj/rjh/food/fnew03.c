// 關東煮 - 人在江湖物品 (fnew03)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
inherit F_FOOD;
void create()
{
    set_name("關東煮", ({ "fnew03" }));
    set_weight(200);
    set("unit", "碗");
    set("long", "兩三枝黑輪!!\n");
    set("value", 30);
    set("food_remaining", 10);
    set("food_supply", 30);
    set("water_supply", 30);
    set("drink_func", 1);
}
void init()
{
    add_action("do_eat", "eat");
    add_action("do_eat", "use");
}
