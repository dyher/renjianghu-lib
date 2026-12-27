// 灰布衣衫 - 人在江湖物品 (graycloth)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("灰布衣衫", ({ "graycloth" }));
    set_weight(500);
    set("unit", "件");
    set("long", "一件普普通通的灰布衣服,這是你必須的。\n");
    set("value", 1);
    set("armor_prop/armor", 1);
    set("armor_prop/force", 0);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將灰布衣衫拿出來穿在身上\n");
    set("remove_msg", "$N卸下$n。將灰布衣衫脫下來。\n");
    setup();
}
