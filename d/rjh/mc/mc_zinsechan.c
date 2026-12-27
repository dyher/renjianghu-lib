// 金獅場 (mc_zinsechan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "金獅場");
    set("long", @LONG
這裡是明教的「金獅場」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/mc/mc_donhuedao",
        "north" : "/d/rjh/mc/mc_bisuechi",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_b03" : 1,
        "/d/rjh/npc/mc_mcnpc_b04" : 1,
        "/d/rjh/npc/mc_mcnpc_g05" : 1,
        "/d/rjh/npc/mc_mcnpc_sa02" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
