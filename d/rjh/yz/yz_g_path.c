// 官道 (yz_g_path) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "官道");
    set("long", @LONG
這裡是揚州城的「官道」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/yz/yz_goverment",
        "west" : "/d/rjh/yz/yz_zxlou",
    ]));
    set("objects", ([
        "/d/rjh/npc/sf_guard_of_sf01" : 1,
        "/d/rjh/npc/sf_guard_of_sf02" : 1,
        "/d/rjh/npc/sf_guard_of_sf03" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
