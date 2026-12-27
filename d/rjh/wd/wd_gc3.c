// 露天廣場 (wd_gc3) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "露天廣場");
    set("long", @LONG
露天廣場︰這是紫宵殿前的廣場
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_zxd",
        "south" : "/d/rjh/wd/wd_zwd",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
