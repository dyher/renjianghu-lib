// 光明頂 (mc_kuonmindin01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "光明頂");
    set("long", @LONG
這裡是明教的「光明頂」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/mc/mc_tenenchun",
        "north" : "/d/rjh/mc/mc_kuonmindin02",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_f09" : 1,
        "/d/rjh/npc/mc_mcnpc_f10" : 1,
        "/d/rjh/npc/mc_mcnpc_g08" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
