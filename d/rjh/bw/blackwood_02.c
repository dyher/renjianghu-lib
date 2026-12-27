// 迷魂林 (blackWood_02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "迷魂林");
    set("long", @LONG
這裡是迷魂山·神族的「迷魂林」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/bw/blackwood_01",
        "west" : "/d/rjh/bw/blackwood_02",
        "east" : "/d/rjh/bw/blackwood_03",
        "north" : "/d/rjh/bw/blackwood_02",
    ]));
    set("area", "迷魂山·神族");
    set("outdoors", 1);
    setup();
}
