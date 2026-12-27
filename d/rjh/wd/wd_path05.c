// 碎石路 (wd_path05) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "碎石路");
    set("long", @LONG
碎石路
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/wd/wd_path04",
        "east" : "/d/rjh/wd/wd_path06",
        "north" : "/d/rjh/ca/ca_path06",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
