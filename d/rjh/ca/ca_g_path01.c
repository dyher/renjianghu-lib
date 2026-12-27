// 城外小道 (ca_g_path01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "城外小道");
    set("long", @LONG
這裡是長安城的「城外小道」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/ca/ca_gym01",
        "south" : "/d/rjh/ca/ca_xcmen",
        "north" : "/d/rjh/ca/ca_school",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_child_01" : 1,
        "/d/rjh/npc/pub_child_02" : 1,
        "/d/rjh/npc/pub_child_03" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
