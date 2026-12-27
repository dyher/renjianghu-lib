// 教主室 (mc_giauzusi) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "教主室");
    set("long", @LONG
這裡是明教的「教主室」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/mc/mc_beishenchan",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_j06" : 1,
        "/d/rjh/npc/pub_pubnew_01" : 1,
        "/d/rjh/npc/sl_pubnew_01" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
