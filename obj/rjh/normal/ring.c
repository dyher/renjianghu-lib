// 金色戒指 - 人在江湖物品 (ring)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("金色戒指", ({ "ring" }));
    set_weight(100);
    set("unit", "件");
    set("long", "亮幌幌的金色戒指，十分適合女子佩帶呢!\n");
    set("value", 1);
    setup();
}
