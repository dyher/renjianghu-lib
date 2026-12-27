// 暗道 (gb_sl) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "暗道");
    set("long", @LONG
暗道︰這是丐幫極其秘密的地下通道，乃用丐幫幾輩人之心血掘成。
（此地屬於丐幫。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/gb/gb_slx",
        "south" : "/d/rjh/gb/gb_sdx",
    ]));
    set("area", "丐幫");
    set("outdoors", 1);
    setup();
}
