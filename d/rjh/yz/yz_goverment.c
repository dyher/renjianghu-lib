// 揚州縣府 (yz_goverment) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "揚州縣府");
    set("long", @LONG
這裡是揚州城·縣府的「揚州縣府」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/yz/yz_g_path",
    ]));
    set("objects", ([
        "/d/rjh/npc/sf_guard_of_sf04" : 1,
        "/d/rjh/npc/sf_guard_of_sf05" : 1,
        "/d/rjh/npc/sf_magistrate" : 1,
    ]));
    set("area", "揚州城·縣府");
    set("outdoors", 1);
    setup();
}
