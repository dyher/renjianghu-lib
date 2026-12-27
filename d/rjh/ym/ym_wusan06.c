// 巫山山頂 (ym_wusan06) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "巫山山頂");
    set("long", @LONG
這裡是敦煌城·神族的「巫山山頂」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/ym/ym_wusan05",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_stone_man" : 1,
    ]));
    set("area", "敦煌城·神族");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
