// 青玉 - 人在江湖物品 (dball)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("青玉", ({ "dball" }));
    set_weight(100);
    set("unit", "顆");
    set("long", "這是一顆青龍神最愛的寶玉。\n");
    set("value", 1);
    setup();
}
