// 官道 (ly_path03) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "官道");
    set("long", @LONG
官道︰你走在一條大道上，這條大道通向京城。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "northeast" : "/d/rjh/ly/ly_path04",
        "south" : "/d/rjh/ly/ly_bcmen",
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
