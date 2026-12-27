// 迷魂閣 (blackHouse_01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "迷魂閣");
    set("long", @LONG
這裡是迷魂山·神族的「迷魂閣」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/bw/blackmnt_01",
    ]));
    set("objects", ([
        "/d/rjh/npc/god_fox_claw" : 1,
        "/d/rjh/npc/god_fox_tail" : 1,
    ]));
    set("area", "迷魂山·神族");
    set("outdoors", 1);
    setup();
}
