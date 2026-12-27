// 襄陽東城門 (xy_chenmend) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "襄陽東城門");
    set("long", @LONG
這裡是襄陽城的「襄陽東城門」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/xy/xy_path01",
        "west" : "/d/rjh/xy/xy_ddajie",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war05" : 1,
        "/d/rjh/npc/co_co_war06" : 1,
        "/d/rjh/npc/co_co_war07" : 1,
        "/d/rjh/npc/co_co_war08" : 1,
        "/d/rjh/npc/pub_renew_11" : 1,
        "/d/rjh/npc/pub_renew_12" : 1,
        "/d/rjh/npc/pub_renew_13" : 1,
        "/d/rjh/npc/pub_renew_14" : 1,
    ]));
    set("area", "襄陽城");
    set("outdoors", 1);
    setup();
}
