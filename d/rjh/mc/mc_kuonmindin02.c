// 光明頂 (mc_kuonmindin02) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "光明頂");
    set("long", @LONG
這裡是明教的「光明頂」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/mc/mc_kuonmindin01",
        "north" : "/d/rjh/mc/mc_sanhuoten",
        "east" : "/d/rjh/mc/mc_donhuedao",
        "west" : "/d/rjh/mc/mc_sihuedao",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_f01" : 1,
        "/d/rjh/npc/mc_mcnpc_f02" : 1,
        "/d/rjh/npc/mc_mcnpc_f03" : 1,
        "/d/rjh/npc/mc_mcnpc_f04" : 1,
        "/d/rjh/npc/mc_mcnpc_f05" : 1,
        "/d/rjh/npc/mc_mcnpc_f07" : 1,
        "/d/rjh/npc/mc_mcnpc_f08" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
