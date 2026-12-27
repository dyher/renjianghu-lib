// 大雁塔二層 (ca_tower02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "大雁塔二層");
    set("long", @LONG
這裡是長安城的「大雁塔二層」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/ca/ca_tower01",
        "north" : "/d/rjh/ca/ca_tower03",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_l_monk_ca03" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
