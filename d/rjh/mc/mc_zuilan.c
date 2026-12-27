// 日頤廊 (mc_zuilan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "日頤廊");
    set("long", @LONG
這裡是明教的「日頤廊」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/mc/mc_chinfutan",
        "east" : "/d/rjh/mc/mc_ueholan",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_e05" : 1,
        "/d/rjh/npc/mc_mcnpc_e06" : 1,
        "/d/rjh/npc/mc_mcnpc_g06" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
