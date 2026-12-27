// 崔員外的斷掌 - 人在江湖物品 (hand_of_ts)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("崔員外的斷掌", ({ "hand_of_ts" }));
    set_weight(250);
    set("unit", "隻");
    set("long", "一雙血淋淋的斷掌\n");
    set("value", 1);
    setup();
}
