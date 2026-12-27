// npc.c

#include <command.h>

inherit CHARACTER;
inherit F_CLEAN_UP;

object carry_object(string file)
{
	object ob;

	if( !objectp(ob = new(file)) ) return 0;
	ob->move(this_object());
	return ob;
}

object add_money(string type, int amount)
{
	object ob;

	ob = carry_object("/obj/money/" + type);
	if( !ob ) return 0;
	ob->set_amount(amount);
}

int accept_fight(object who)
{
	string att;

	att = query("attitude");

	if( is_fighting() )	switch(att) {
		case "heroism":
			command("say 哼！出招吧！\n");
			break;
		default:
			command("say 想倚多為勝，這不是欺人太甚嗎！\n");
			return 0;
	}

	if( (int)query("gin") * 100 / (int)query("max_gin") >= 90
	&&	(int)query("kee") * 100 / (int)query("max_kee") >= 90
	&&	(int)query("sen") * 100 / (int)query("max_sen") >= 90 ) {
		switch(att) {
			case "friendly":
				command("say " + RANK_D->query_self(this_object())
					+ "怎麼可能是" + RANK_D->query_respect(who)
					+ "的對手？\n");
				return 0;
			case "aggressive":
			case "killer":
				command("say 哼！出招吧！\n");
				break;
			default:
				if( !is_fighting() )
					command("say 既然" + RANK_D->query_respect(who)
						+ "賜教，" + RANK_D->query_self(this_object())
						+ "只好奉陪。\n");
		}
		return 1;
	} else
		return 0;
}

// This function is called by the reset() of the room that creates this
// npc. When this function is called, it means the room demand the npc
// to return its startroom.
int return_home(object home)
{
	// Are we at home already?
	if( !environment()
	||	environment()==home )
		return 1;

	// Are we able to leave?
	if( !living(this_object())
	||	is_fighting()
	||	!mapp(environment()->query("exits")) ) return 0;

	// Leave for home now.
	message("vision", this_object()->name() + "急急忙忙地離開了。\n",
		environment(), this_object());
	return move(home);
}

// This is the chat function dispatcher. If you use function type chat
// message, you can either define your own functions or use the default
// ones.
int chat()
{
	string *msg;
	int chance, rnd;

	if( !environment() ) return 0;

	if( !chance = (int)query(is_fighting()? "chat_chance_combat": "chat_chance") )
		return 0;

	if( arrayp(msg = query(is_fighting()? "chat_msg_combat": "chat_msg"))) {
		if( random(100) < chance ) {
			rnd = random(sizeof(msg));
			if( stringp(msg[rnd]) )
				say(msg[rnd]);
			else if( functionp(msg[rnd]) )
				return evaluate(msg[rnd]);
		}
		return 1;
	}
}

// Default chat function: Let the npc random move to another room.
int random_move()
{
	mapping exits;
	string *dirs;

	if( !mapp(exits = environment()->query("exits")) ) return 0;
	dirs = keys(exits);
	command("go " + dirs[random(sizeof(dirs))]);
}

// Default chat function: Let the npc cast his/her enabled spells
void cast_spell(string spell)
{
	string spell_skill;

	if( stringp(spell_skill = query_skill_mapped("spells")))
		SKILL_D(spell_skill)->cast_spell(this_object(), spell);
}

// Default chat function: Let the npc exert his/her enabled force
int exert_function(string func)
{
	string force_skill;

	if( stringp(force_skill = query_skill_mapped("force")))
		SKILL_D(force_skill)->exert_function(this_object(), func);
}

// Default chat function: Let the npc perform special action with 
// his/her enabled martial art
int perform_action(string action)
{
	string martial_skill, act;

	if( sscanf(action, "%s.%s", martial_skill, act) != 2 )
		return 0;
	martial_skill = query_skill_mapped(martial_skill);
	if( stringp(martial_skill) )
		return SKILL_D(martial_skill)->perform_action(this_object(), act);		
}


// ===== 人在江湖復刻：拜師條件、給物、師徒判定 =====

int rjh_meets_condition(object me, string key, int val)
{
    int cur;

    switch(key) {
        case "正神": return (int)me->query("shen") >= val;
        case "負神": return (int)me->query("shen") <= val;
        case "臂力": return me->query_str() >= val;
        case "悟性": return me->query_int() >= val;
        case "根骨": return me->query_con() >= val;
        case "身法": return me->query_cps() >= val;
        case "內力": return (int)me->query("max_force") >= val;
        case "精力": return (int)me->query("max_jingli") >= val;
        case "經驗": return (int)me->query("combat_exp") >= val;
        case "年齡": return (int)me->query("age") >= val;
        default:
            cur = me->query_skill(key, 1);
            return cur >= val;
    }
}

string rjh_condition_desc(string key)
{
    switch(key) {
        case "正神": return "德行";
        case "負神": return "殺氣";
        case "臂力": return "臂力";
        case "悟性": return "悟性";
        case "根骨": return "根骨";
        case "身法": return "身法";
        case "內力": return "內力";
        case "精力": return "精力";
        case "經驗": return "江湖經驗";
        case "年齡": return "年齡";
        default: return "「" + to_chinese(key) + "」的修為";
    }
}

int attempt_apprentice(object me)
{
    mapping cond;
    string fam, *ks;
    int i, ok;

    if( !objectp(me) ) return 0;
    if( query("rjh_no_apprentice") ) {
        tell_object(me, name() + "搖了搖頭，說道：「我是不收徒弟的。」\n");
        return 0;
    }
    if( !mapp(query("family")) ) {
        tell_object(me, name() + "說道：「我沒有開宗立派，不收徒弟。」\n");
        return 0;
    }
    fam = query("family/family_name");

    if( fam == "少林派" && me->query("gender") == "女性" ) {
        tell_object(me, name() + "雙手合十：「阿彌陀佛！女施主，貧僧可不敢開這等玩笑。」\n");
        return 0;
    }
    if( (fam == "峨眉派" || fam == "峨嵋派") && me->query("gender") == "男性" ) {
        tell_object(me, name() + "說道：「我峨眉派只收女徒，您請回吧。」\n");
        return 0;
    }
    if( me->query("family/family_name") == fam
        && (int)me->query("family/generation") <= (int)query("family/generation") ) {
        tell_object(me, name() + "說道：「言重了，在下哪裡敢當！」\n");
        return 0;
    }
    if( me->query("betrayer/" + fam) ) {
        tell_object(me, name() + "怒道：「你這個叛師逆徒，竟然還敢回來！」\n");
        return 0;
    }

    cond = query("rjh_conditions");
    if( mapp(cond) ) {
        ks = keys(cond);
        for( i = 0; i < sizeof(ks); i++ ) {
            if( !rjh_meets_condition(me, ks[i], cond[ks[i]]) ) {
                tell_object(me, name() + "搖了搖頭，說道：「你的"
                    + rjh_condition_desc(ks[i]) + "似乎還不足，無法拜我為師。」\n");
                return 0;
            }
        }
    }

    if( recruit_apprentice(me) ) {
        message_vision("$N恭恭敬敬地向$n磕了四個響頭，叫道：「師父！」\n", me, this_object());
        return 1;
    }
    return 0;
}

int recognize_apprentice(object me)
{
    return 0;
}

int try_give_book(object me, string skill)
{
    mixed *gifts;
    mapping g, cond;
    string item, *ks;
    int i, j, flag, ok;
    object book;

    gifts = query("rjh_gifts");
    if( !arrayp(gifts) ) return 0;
    for( i = 0; i < sizeof(gifts); i++ ) {
        g = gifts[i];
        if( !mapp(g) ) continue;
        if( g["skill"] != skill ) continue;
        ok = 1;
        cond = g["conditions"];
        if( mapp(cond) ) {
            ks = keys(cond);
            for( j = 0; j < sizeof(ks); j++ ) {
                if( !rjh_meets_condition(me, ks[j], cond[ks[j]]) ) {
                    ok = 0;
                    break;
                }
            }
        }
        if( !ok ) continue;
        flag = g["flag"];
        if( me->query("rjh_book_flag/" + flag) ) continue;
        item = g["item"];
        book = new(item);
        if( !objectp(book) ) continue;
        if( book->move(me) ) {
            me->set("rjh_book_flag/" + flag, 1);
            tell_object(me, name() + "欣慰地說道：「為師見你毫不懈怠地修練本派武學，"
                "今日贈予" + book->query("name") + "，望愛徒能藉此悟出更高深的武學精髓！」\n");
            message_vision("$N將一" + book->query("unit") + "$n交給$P。\n", this_object(), book, me);
            return 1;
        }
    }
    return 0;
}
