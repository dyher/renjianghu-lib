// 縣令的烏紗帽 - 人在江湖物品 (cap_of_magistrate)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("縣令的烏紗帽", ({ "cap_of_magistrate" }));
    set_weight(200);
    set("unit", "頂");
    set("long", "揚州縣令的烏紗帽\n");
    set("value", 1);
    setup();
}
