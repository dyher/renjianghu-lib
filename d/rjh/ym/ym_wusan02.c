// 巫山小道 (ym_wusan02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "巫山小道");
    set("long", @LONG
這裡是敦煌城的「巫山小道」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ym/ym_wusan03",
        "south" : "/d/rjh/ym/ym_wusan01",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_robber02" : 1,
        "/d/rjh/npc/pub_robber03" : 1,
    ]));
    set("area", "敦煌城");
    set("outdoors", 1);
    setup();
}
