// 北玄廣場 (mc_beishenchan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "北玄廣場");
    set("long", @LONG
這裡是明教的「北玄廣場」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/mc/mc_giauyilo",
        "west" : "/d/rjh/mc/mc_sisufan",
        "south" : "/d/rjh/mc/mc_sanhuotan",
        "north" : "/d/rjh/mc/mc_giauzusi",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_i01" : 1,
        "/d/rjh/npc/mc_mcnpc_i02" : 1,
        "/d/rjh/npc/mc_mcnpc_i03" : 1,
        "/d/rjh/npc/mc_mcnpc_i04" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
