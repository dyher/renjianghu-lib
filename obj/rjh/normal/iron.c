// 玄鐵 - 人在江湖物品 (iron)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("玄鐵", ({ "iron" }));
    set_weight(1000);
    set("unit", "塊");
    set("long", "這是一整塊完整的鐵礦，但似乎可感覺出它擁有一股不可思議的力量。\n");
    set("value", 1);
    setup();
}
