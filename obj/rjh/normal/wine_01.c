// 女兒紅 - 人在江湖物品 (wine_01)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("女兒紅", ({ "wine_01" }));
    set_weight(300);
    set("unit", "壺");
    set("long", "十分有名的一種酒，聽說崋山的令狐沖最愛此酒\n");
    set("value", 1);
    setup();
}
