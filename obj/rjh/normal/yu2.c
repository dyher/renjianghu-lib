// 朱雀神玉 - 人在江湖物品 (yu2)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("朱雀神玉", ({ "yu2" }));
    set_weight(100);
    set("unit", "塊");
    set("long", "這是代表朱雀的神玉，上面有朱雀的彫飾。\n");
    set("value", 1);
    setup();
}
