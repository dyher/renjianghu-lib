// 小路 (wd_path04) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小路");
    set("long", @LONG
小路
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/wd/wd_path03",
        "east" : "/d/rjh/wd/wd_path05",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
