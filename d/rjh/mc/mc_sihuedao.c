// 西迴道 (mc_sihuedao) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "西迴道");
    set("long", @LONG
這裡是明教的「西迴道」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/mc/mc_kuonmindin02",
        "west" : "/d/rjh/mc/mc_chinfutan",
        "north" : "/d/rjh/mc/mc_zilongyen",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_a07" : 1,
        "/d/rjh/npc/mc_mcnpc_d01" : 1,
        "/d/rjh/npc/mc_mcnpc_d02" : 1,
        "/d/rjh/npc/mc_mcnpc_h02" : 1,
        "/d/rjh/npc/mc_mcnpc_h03" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
