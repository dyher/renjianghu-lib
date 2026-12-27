// 迷魂山 (blackMnt_05) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "迷魂山");
    set("long", @LONG
這裡是迷魂山·神族的「迷魂山」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/bw/blackhouse_01",
        "east" : "/d/rjh/bw/blackmnt_03",
        "west" : "/d/rjh/bw/blackmnt_04",
        "north" : "/d/rjh/bw/blackmnt_03",
    ]));
    set("objects", ([
        "/d/rjh/npc/god_yao06" : 1,
    ]));
    set("area", "迷魂山·神族");
    set("outdoors", 1);
    setup();
}
