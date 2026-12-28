// sell.c
// 把東西賣給商店：sell <物品> to <某人>，或在商店內 sell <物品>。
// 收購規則照原版當鋪（XmudOS N_PawnMaster「賣」）：只收
// normal/drug/weapon/equip、value >= 100、非不能賣、未裝備/未持用，
// 收購價為 value 八成。原版只有當鋪老闆收購，lib 尚無當鋪老闆 NPC，
// 先開放給所有 vendor 商店（規則不變）。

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
	object owner, ob, coin;
	int price;

	if( !arg ) { write("指令格式：sell <某物> to <某人>\n"); return 1; }
	if( sscanf(arg, "%s to %s", item, targ) != 2 ) {
		item = arg;
		targ = 0;
	}

	ob = present(item, me);
	if( !ob ) { write("你身上沒有「" + item + "」。\n");
		MARKER_D->emit_fail(me, "身上沒有" + item); return 1; }

	if( !objectp(owner = find_vendor(me, targ)) ) {
		write(targ ? "你要賣給誰？\n"
			: "這裡沒有商店，試試 sell <某物> to <某人>。\n");
		return 1;
	}
	if( userp(owner) || !mapp(owner->query("vendor_goods")) ) {
		write(owner->name() + "好像不願意跟你交易。\n");
		return 1;
	}

	price = owner->query_sell_price(ob);
	if( price == -1 ) {
		write(owner->name() + "：我是不收這個的。\n");
		MARKER_D->emit_fail(me, "對方不收這個");
		return 1;
	}
	if( price == -2 ) {
		write(owner->name() + "：這是便宜貨嘛！我是不收的。\n");
		MARKER_D->emit_fail(me, "對方不收這個");
		return 1;
	}
	if( price == -3 ) {
		write(owner->name() + "：沒有人會收這個的！\n");
		MARKER_D->emit_fail(me, "對方不收這個");
		return 1;
	}
	if( price == -4 ) {
		write("這項物品正在使用中，先卸下再賣。\n");
		MARKER_D->emit_fail(me, "對方不收這個");
		return 1;
	}
	if( price < 1 ) {
		write(owner->name() + "不收這個。\n");
		MARKER_D->emit_fail(me, owner->name() + "不收這個");
		return 1;
	}

	message_vision("$N把一" + ob->query("unit") + ob->query("name")
		+ "賣給$n，得了 " + price + " 文錢。\n", me, owner);
	MARKER_D->emit_item(me, ob, 0);
	destruct(ob);
	coin = new("/obj/money/coin");
	coin->set_amount(price);
	coin->move(me);
	MARKER_D->emit_ok(me, "賣出" + item);
	MARKER_D->emit_status(me);
	return 1;
}

int help(object me)
{
	write(@HELP
指令格式: sell <物品> to <某人>
          sell <物品>            （在商店內，自動找店家）

把東西賣給商店，收購價為物品價值的八成；太便宜、食物、書籍等不收。
HELP
	);
	return 1;
}
