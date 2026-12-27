// 鐵麟甲 - 人在江湖物品 (sle_new02)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("鐵麟甲", ({ "sle_new02" }));
    set_weight(9000);
    set("unit", "副");
    set("long", "用鐵鱗片做的將軍戰甲。\n");
    set("value", 7000);
    set("armor_prop/armor", 75);
    set("armor_prop/force", 5);
    set("armor_prop/dodge", 15);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將鐵麟甲拿出來穿在身上\n");
    set("remove_msg", "$N卸下$n。將鐵麟甲脫下來。\n");
    setup();
}
