// 黃土路 (wd_path03) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "黃土路");
    set("long", @LONG
黃土路
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/wd/wd_path02",
        "east" : "/d/rjh/wd/wd_path04",
        "enter" : "/d/rjh/gb/gb_wdx",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
