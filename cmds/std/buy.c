// buy.c
// 向商店 NPC 買東西：buy <物品> from <某人>，或在商店內 buy <物品>。
// 物品可用 id 或中文名（如 buy 水蜜桃 from sale_fruit_ca）。

inherit F_CLEAN_UP;

object find_vendor(object me, string targ)
{
	object *inv;
	int i;

	if( targ ) return present(targ, environment(me));
	inv = all_inventory(environment(me));
	for(i=0; i<sizeof(inv); i++)
		if( living(inv[i]) && !userp(inv[i])
		&&  mapp(inv[i]->query("vendor_goods")) )
			return inv[i];
	return 0;
}

int main(object me, string arg)
{
	string item, targ;
	object owner, coin;
	int price, afford;

	if( !arg ) { write("指令格式：buy <某物> from <某人>\n"); return 1; }
	if( sscanf(arg, "%s from %s", item, targ) != 2 ) {
		item = arg;
		targ = 0;
	}

	if( !objectp(owner = find_vendor(me, targ)) ) {
		write(targ ? "你要跟誰買東西？\n"
			: "這裡沒有商店，試試 buy <某物> from <某人>。\n");
		MARKER_D->emit_fail(me, "這裡沒有商店");
		return 1;
	}

	if( userp(owner) ) {
		message_vision("$N想向$n購買「" + item + "」。\n", me, owner);
		return 1;
	}

	if( !mapp(owner->query("vendor_goods")) ) {
		write(owner->name() + "好像不願意跟你交易。\n");
		return 1;
	}
	price = owner->buy_object(me, item);
	if( price < 1 ) {
		write(owner->name() + "沒有賣「" + item + "」，用 list 看貨品。\n");
		MARKER_D->emit_fail(me, owner->name() + "沒有賣" + item);
		return 1;
	}

	afford = me->can_afford(price);
	if( !afford ) {
		write("你的錢不夠，這要 " + price + " 文錢。\n");
		MARKER_D->emit_fail(me, "錢不夠");
		return 1;
	}
	if( afford == 2 ) {
		write("你沒有足夠的零錢，而對方也找不開...。\n");
		MARKER_D->emit_fail(me, "零錢不夠");
		return 1;
	}

	me->pay_money(price);
	if( !owner->compelete_trade(me, item) ) {
		// 交貨失敗（如太重）退錢
		coin = new("/obj/money/coin");
		coin->set_amount(price);
		coin->move(me);
		write("交易失敗，錢已退還。\n");
		MARKER_D->emit_fail(me, "交易失敗，錢已退還");
		MARKER_D->emit_status(me);
		return 1;
	}
	MARKER_D->emit_ok(me, "買下" + item);
	MARKER_D->emit_status(me);
	return 1;
}

int help(object me)
{
	write(@HELP
指令格式: buy <物品> from <某人>
          buy <物品>            （在商店內，自動找店家）

這一指令讓你可以從商店買到物品，物品可用 id 或中文名。
用 list 看商店貨品與價錢。
HELP
	);
	return 1;
}
