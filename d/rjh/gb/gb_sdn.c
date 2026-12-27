// 樹洞內 (gb_sdn) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "樹洞內");
    set("long", @LONG
樹洞內︰這是楊州城中央廣場的老槐樹內部，也是丐幫秘密的地下通道的總交匯處。樹洞里丟滿了各種拉圾，弭漫著一股臭哄哄的味道。樹洞壁上釘著一塊非常醒目的木牌，上面寫著︰“富人地獄，窮人天堂”
（此地屬於丐幫。）
LONG
	);
    set("exits", ([
        "out" : "/d/rjh/yz/yz_gc",
        "down" : "/d/rjh/gb/gb_sdx",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_zuoquan" : 1,
    ]));
    set("area", "丐幫");
    set("outdoors", 1);
    setup();
}
