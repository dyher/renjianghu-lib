// 天蠶甲 - 人在江湖物品 (rekillpro04)
#include <weapon.h>
#include <armor.h>
inherit "/std/armor/cloth";
void create()
{
    set_name("天蠶甲", ({ "rekillpro04" }));
    set_weight(100);
    set("unit", "件");
    set("long", "比武公開組第一的證明\n");
    set("value", 1);
    set("armor_prop/armor", 100);
    set("armor_prop/force", 35);
    set("armor_prop/dodge", 0);
    set("material", "cloth");
    set("wear_msg", "$N穿戴$n。將天蠶甲拿出來穿在手上。\n");
    set("remove_msg", "$N卸下$n。將天蠶甲脫下來。\n");
    setup();
}
