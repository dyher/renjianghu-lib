// 畫像 - 人在江湖物品 (picture)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("畫像", ({ "picture" }));
    set_weight(100);
    set("unit", "張");
    set("long", "這是一張的畫像。\n");
    set("value", 1);
    setup();
}
