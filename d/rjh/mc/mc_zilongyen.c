// 紫龍院 (mc_zilongyen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "紫龍院");
    set("long", @LONG
這裡是明教的「紫龍院」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/mc/mc_sihuedao",
        "north" : "/d/rjh/mc/mc_ueholan",
    ]));
    set("objects", ([
        "/d/rjh/npc/mc_mcnpc_b01" : 1,
        "/d/rjh/npc/mc_mcnpc_b02" : 1,
    ]));
    set("area", "明教");
    set("outdoors", 1);
    setup();
}
