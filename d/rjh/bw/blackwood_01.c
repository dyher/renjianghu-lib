// 迷魂林入口 (blackWood_01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "迷魂林入口");
    set("long", @LONG
這裡是迷魂山·神族的「迷魂林入口」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/cd/cd_bmwai",
        "north" : "/d/rjh/bw/blackwood_02",
    ]));
    set("objects", ([
        "/d/rjh/npc/god_monk01" : 1,
        "/d/rjh/npc/pub_woodman01" : 1,
    ]));
    set("area", "迷魂山·神族");
    set("outdoors", 1);
    setup();
}
