// 小道 (xy_path03) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小道");
    set("long", @LONG
小路
（此地屬於襄陽城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/xy/xy_path02",
        "east" : "/d/rjh/xy/xy_path04",
    ]));
    set("area", "襄陽城");
    set("outdoors", 1);
    setup();
}
