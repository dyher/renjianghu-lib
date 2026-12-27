// 南城門 (xy_chenmenn) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "南城門");
    set("long", @LONG
這裡是襄陽城的「南城門」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/xy/xy_ndajie",
        "south" : "/d/rjh/jz/jz_path01",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war09" : 1,
        "/d/rjh/npc/co_co_war10" : 1,
        "/d/rjh/npc/co_co_war11" : 1,
        "/d/rjh/npc/co_co_war12" : 1,
        "/d/rjh/npc/pub_renew_01" : 1,
        "/d/rjh/npc/pub_renew_02" : 1,
        "/d/rjh/npc/pub_renew_03" : 1,
    ]));
    set("area", "襄陽城");
    set("outdoors", 1);
    setup();
}
