// 天恩廣場 (mc_tenenchun) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "天恩廣場");
    set("long", @LONG
這裡是明教的「天恩廣場」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/mc/mc_huanlintao",
        "west" : "/d/rjh/mc/mc_chanlanchu",
        "north" : "/d/rjh/mc/mc_kuonmindin01",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_c05" : 1,
        "/d/rjh/npc/mc_mcnpc_c06" : 1,
        "/d/rjh/npc/mc_mcnpc_h04" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
