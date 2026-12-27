// 白玉 - 人在江湖物品 (tball)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("白玉", ({ "tball" }));
    set_weight(100);
    set("unit", "顆");
    set("long", "這是一顆白虎神最愛的寶玉。\n");
    set("value", 1);
    setup();
}
