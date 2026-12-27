// rjhlearn - 向在場師父學習人在江湖武功
inherit F_CLEAN_UP;

int main(object me, string arg)
{
    string skill, teacher;
    object ob;
    int level, times, need_jingli, gain;

    if( !arg || sscanf(arg, "%s from %s", skill, teacher) != 2 )
        return notify_fail("指令格式：rjhlearn <武功代碼> from <師父ID> [次數]\n");
    string t2;
    if( sscanf(teacher, "%s %d", t2, times) != 2 ) times = 1;
    else teacher = t2;
    if( times < 1 ) times = 1;
    if( times > 999 ) times = 999;
    if( !(ob = present(teacher, environment(me))) || !ob->is_character() )
        return notify_fail("這裡沒有這個人。\n");
    if( me->is_fighting() )
        return notify_fail("臨陣磨槍？來不及啦。\n");
    if( !me->is_apprentice_of(ob) )
        return notify_fail("你必須先拜" + ob->name() + "為師，才能學武。\n");
    level = (int)ob->query_skill(skill, 1);
    if( level <= 0 )
        return notify_fail(ob->name() + "不會這門武功。\n");
    if( (int)me->query_skill(skill, 1) >= level )
        return notify_fail("你的造詣已經不遜於師父了。\n");
    if( (int)me->query("potential") - (int)me->query("learned_points") < times )
        return notify_fail("你的潛能不足，先多歷練戰鬥吧。\n");
    need_jingli = (150 / (int)me->query_int()) * times;
    if( (int)me->query("jingli") < need_jingli )
        return notify_fail("你的精力不足，先休息一下吧。\n");
    if( !SKILL_D(skill)->valid_learn(me) )
        return 0;
    // 原版：修練達標時，師父會贈予秘笈
    if( ob->try_give_book(me, skill) )
        return 1;
    if( me->query_skill(skill, 1) == 0 )
        me->set_skill(skill, 0);
    gain = ((int)me->query_int() / 5 + 1) * times;
    me->improve_skill(skill, gain, 1);
    me->add("learned_points", times);
    me->add("jingli", -need_jingli);
    tell_object(me, "你聽了" + ob->name() + "的教誨，對" + to_chinese(skill) + "似乎有些領悟！\n");
    return 1;
}
