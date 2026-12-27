// 粉紅綢衫 - 人在江湖物品 (pinkcloth)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("粉紅綢衫", ({ "pinkcloth" }));
    set_weight(1000);
    set("unit", "件");
    set("long", "這件粉紅色的綢衫上面繡著幾只黃鵲，聞起來還有一股淡香。\n");
    set("value", 600);
    set("armor_prop/armor", 1);
    set("armor_prop/force", 1);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將粉紅綢衫拿出來穿在身上。\n");
    set("remove_msg", "$N卸下$n。將粉紅綢衫脫下來。\n");
    setup();
}
