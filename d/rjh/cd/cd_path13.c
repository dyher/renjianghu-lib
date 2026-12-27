// 山路 (cd_path13) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "山路");
    set("long", @LONG
山路︰蜀地就是多山，崎嶇的山路不知通向何方。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/cd/cd_path10",
        "southwest" : "/d/rjh/cd/cd_path14",
        "east" : "/d/rjh/kd/kd_honew01",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
