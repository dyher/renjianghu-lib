// 迷魂山腳 (blackMnt_01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "迷魂山腳");
    set("long", @LONG
這裡是迷魂山·神族的「迷魂山腳」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/bw/blackwood_02",
        "center" : "/d/rjh/bw/blackmnt_02",
    ]));
    set("objects", ([
        "/d/rjh/npc/god_yao01" : 1,
        "/d/rjh/npc/god_yao02" : 1,
    ]));
    set("area", "迷魂山·神族");
    set("outdoors", 1);
    setup();
}
