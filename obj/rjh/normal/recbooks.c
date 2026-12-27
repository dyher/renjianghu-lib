// 取得秘笈記錄 - 人在江湖物品 (RecBooks)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("取得秘笈記錄", ({ "recbooks" }));
    set_weight(100);
    set("unit", "個");
    set("long", "一項記錄玩家取得何種秘笈之標記\n");
    set("value", 1);
    setup();
}
