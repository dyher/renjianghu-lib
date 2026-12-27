// 紅玉 - 人在江湖物品 (rball)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("紅玉", ({ "rball" }));
    set_weight(100);
    set("unit", "顆");
    set("long", "這是一顆朱雀神最愛的寶玉。\n");
    set("value", 1);
    setup();
}
