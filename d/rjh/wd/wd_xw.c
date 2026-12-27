// 小屋 (wd_xw) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小屋");
    set("long", @LONG
後山小院︰這是後山的一座小院，布置簡簡單單，除了一床、一桌、一椅、一蒲團，再也沒有別的什物。比較引人注目的是牆上掛著一把劍。這裡就是武當開山祖師張三豐的練功所在。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/wd/wd_ljxj",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_sanfeng" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
