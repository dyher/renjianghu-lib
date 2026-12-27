// 大驛道 (ly_path06) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "大驛道");
    set("long", @LONG
大驛道︰寬敞的大道向南北延伸。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ly/ly_path05",
        "south" : "/d/rjh/ly/ly_path07",
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
