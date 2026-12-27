// 西聖山 (xx_white09) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "西聖山");
    set("long", @LONG
這裡是星宿海·神族的「西聖山」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/xx/xx_white08",
        "east" : "/d/rjh/xx/xx_white10",
    ]));
    set("objects", ([
        "/d/rjh/npc/god_daoshi037" : 1,
        "/d/rjh/npc/god_daoshi038" : 1,
    ]));
    set("area", "星宿海·神族");
    set("outdoors", 1);
    setup();
}
