// 南聖山 (cd_red08) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "南聖山");
    set("long", @LONG
這裡是成都城·神族的「南聖山」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/cd/cd_red05",
        "south" : "/d/rjh/cd/cd_red12",
    ]));
    set("objects", ([
        "/d/rjh/npc/god_daoshi010" : 1,
        "/d/rjh/npc/god_daoshi011" : 1,
    ]));
    set("area", "成都城·神族");
    set("outdoors", 1);
    setup();
}
