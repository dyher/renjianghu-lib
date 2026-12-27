// 西宿房 (mc_sisufan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "西宿房");
    set("long", @LONG
這裡是明教的「西宿房」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/mc/mc_beishenchan",
        "south" : "/d/rjh/mc/mc_ueholan",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_j02" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
