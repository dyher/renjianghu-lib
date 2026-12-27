// 靜修房 (mc_zinshoufan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "靜修房");
    set("long", @LONG
這裡是明教的「靜修房」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/mc/mc_giaugichan",
        "east" : "/d/rjh/mc/mc_chanlanchu",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_h01" : 1,
        "/d/rjh/npc/mc_mcnpc_sa01" : 1,
    ]));
    set("area", "明教");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
