// 西聖山 (xx_white11) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "西聖山");
    set("long", @LONG
這裡是星宿海的「西聖山」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/xx/xx_white17",
        "south" : "/d/rjh/xx/xx_white05",
        "southeast" : "/d/rjh/xx/xx_white06",
        "southwest" : "/d/rjh/xx/xx_white04",
        "northeast" : "/d/rjh/xx/xx_white18",
        "northwest" : "/d/rjh/xx/xx_white16",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_xianren02" : 1,
        "/d/rjh/npc/pub_xianren03" : 1,
    ]));
    set("area", "星宿海");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
