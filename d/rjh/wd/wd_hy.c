// 後院 (wd_hy) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "後院");
    set("long", @LONG
後院︰這裡是後院，南面是月形拱門，北面是一個圓形的門洞，有一條小路通往後山，東西兩面皆有走廊相連。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_ljxj",
        "east" : "/d/rjh/wd/wd_zl4",
        "south" : "/d/rjh/wd/wd_sl",
        "west" : "/d/rjh/wd/wd_zl3",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
