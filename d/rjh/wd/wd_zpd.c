// 左偏殿 (wd_zpd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "左偏殿");
    set("long", @LONG
左偏殿︰這是三清殿旁的偏殿。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/wd/wd_xzl",
        "east" : "/d/rjh/wd/wd_sqd",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_mosangu" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
