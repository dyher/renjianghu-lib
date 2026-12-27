// 山路 (wd_path01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "山路");
    set("long", @LONG
山路
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/wd/wd_shanmen",
        "east" : "/d/rjh/wd/wd_path02",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
