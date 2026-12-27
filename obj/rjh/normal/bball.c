// 藍玉 - 人在江湖物品 (bball)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("藍玉", ({ "bball" }));
    set_weight(100);
    set("unit", "顆");
    set("long", "這是一顆玄武神最愛的寶玉。\n");
    set("value", 1);
    setup();
}
