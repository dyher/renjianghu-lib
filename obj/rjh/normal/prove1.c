// 玄武之証（東） - 人在江湖物品 (prove1)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("玄武之証（東）", ({ "prove1" }));
    set_weight(100);
    set("unit", "張");
    set("long", "這是四分之一的玄武之証，上面印有玄武的圖案。\n");
    set("value", 1);
    setup();
}
