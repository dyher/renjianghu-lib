// 荒林道 (mc_huanlintao) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "荒林道");
    set("long", @LONG
這裡是明教的「荒林道」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/mc/mc_tenenchun",
        "east" : "/d/rjh/mc/mc_baisantan",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_a08" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
