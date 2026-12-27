// 拜火丘 (mc_baihuochuo) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "拜火丘");
    set("long", @LONG
這裡是明教的「拜火丘」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/mc/mc_sbandao",
        "south" : "/d/rjh/mc/mcmap_06",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_a01" : 1,
        "/d/rjh/npc/mc_mcnpc_a04" : 1,
        "/d/rjh/npc/mc_mcnpc_c01" : 1,
        "/d/rjh/npc/mc_mcnpc_c02" : 1,
        "/d/rjh/npc/pub_gotofam06" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
