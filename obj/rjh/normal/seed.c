// 菩提子 - 人在江湖物品 (seed)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("菩提子", ({ "seed" }));
    set_weight(100);
    set("unit", "顆");
    set("long", "萬年菩提樹之實，相傳能消百厄，度千災\n");
    set("value", 1);
    setup();
}
