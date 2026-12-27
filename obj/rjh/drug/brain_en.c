// 工程師的腦袋瓜 - 人在江湖物品 (brain_en)
#include <weapon.h>
#include <armor.h>
inherit "/std/item";
void create()
{
    set_name("工程師的腦袋瓜", ({ "brain_en" }));
    set_weight(2000);
    set("unit", "顆");
    set("long", "一顆很醜的腦袋。\n");
    set("value", 50);
    set("rjh_qi", -30);
    set("rjh_jing", -30);
    set("rjh_force", 0);
    set("rjh_jingli", 0);
    set("rjh_str", 0);
    set("rjh_int", 0);
    set("rjh_con", 0);
    set("rjh_dex", 0);
}
void init()
{
    add_action("do_use", "use");
    add_action("do_use", "eat");
    add_action("do_use", "drink");
}
int do_use(string arg)
{
    object me = this_player();
    int v;
    if( !arg || !id(arg) ) return 0;
    if( me->is_fighting() ) return notify_fail("戰鬥中不能服藥。\n");
    tell_object(me, "你服下工程師的腦袋瓜，只覺一股暖流湧遍全身。\n");
    if( v = (int)query("rjh_qi") ) { me->add("max_kee", v); me->receive_heal("kee", v); }
    if( v = (int)query("rjh_jing") ) { me->add("max_gin", v); me->receive_heal("gin", v); }
    if( v = (int)query("rjh_force") ) { me->add("max_force", v); me->add("force", v); }
    if( v = (int)query("rjh_jingli") ) { me->add("max_jingli", v); me->add("jingli", v); }
    if( v = (int)query("rjh_str") ) me->add("str", v);
    if( v = (int)query("rjh_int") ) me->add("int", v);
    if( v = (int)query("rjh_con") ) me->add("con", v);
    if( v = (int)query("rjh_dex") ) me->add("cps", v);
    destruct(this_object());
    return 1;
}
