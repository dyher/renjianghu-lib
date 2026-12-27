// 北聖山 (ca_yellow19) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "北聖山");
    set("long", @LONG
這裡是長安城·神族的「北聖山」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ca/ca_yellow22",
        "east" : "/d/rjh/ca/ca_yellow27",
        "north" : "/d/rjh/ca/ca_yellow20",
        "south" : "/d/rjh/ca/ca_yellow18",
    ]));
    set("objects", ([
        "/d/rjh/npc/god_daosale01" : 1,
        "/d/rjh/npc/god_daoshi065" : 1,
        "/d/rjh/npc/god_daoshi098" : 1,
    ]));
    set("area", "長安城·神族");
    set("outdoors", 1);
    setup();
}
