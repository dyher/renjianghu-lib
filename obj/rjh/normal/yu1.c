// 半壁神玉 - 人在江湖物品 (yu1)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("半壁神玉", ({ "yu1" }));
    set_weight(100);
    set("unit", "塊");
    set("long", "這是半壁的神玉，上面有朱雀的彫飾。\n");
    set("value", 1);
    setup();
}
