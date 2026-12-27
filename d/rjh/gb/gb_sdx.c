// 樹洞下 (gb_sdx) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "樹洞下");
    set("long", @LONG
樹洞下︰這是老槐樹底部，四周光線昏暗，人影晃晃，似乎有幾個黑暗的洞口在你身邊，通向四面八方。
（此地屬於丐幫。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/gb/gb_sdn",
        "ad1" : "/d/rjh/gb/gb_zl",
        "ad2" : "/d/rjh/gb/gb_sl",
        "ad3" : "/d/rjh/gb/gb_xc",
        "ad4" : "/d/rjh/gb/gb_xx",
        "ad5" : "/d/rjh/gb/gb_wd",
        "ad6" : "/d/rjh/gb/gb_em",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_gbhead" : 1,
    ]));
    set("area", "丐幫");
    set("outdoors", 1);
    setup();
}
