// 比武 - 人在江湖物品 (realonew_01)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("比武", ({ "realonew_01" }));
    set_weight(100);
    set("unit", "張");
    set("long", "比武參賽卷\n");
    set("value", 1);
    setup();
}
