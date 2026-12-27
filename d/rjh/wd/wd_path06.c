// 石板路 (wd_path06) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "石板路");
    set("long", @LONG
石板路
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/wd/wd_path05",
        "east" : "/d/rjh/xy/xy_chenmenx",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
