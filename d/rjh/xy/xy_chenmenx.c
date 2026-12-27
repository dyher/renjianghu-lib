// 西城門 (xy_chenmenx) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "西城門");
    set("long", @LONG
這裡是襄陽城的「西城門」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/xy/xy_xdajie",
        "west" : "/d/rjh/wd/wd_path06",
        "north" : "/d/rjh/xy/xy_w_path01",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war13" : 1,
        "/d/rjh/npc/co_co_war14" : 1,
        "/d/rjh/npc/co_co_war15" : 1,
        "/d/rjh/npc/co_co_war16" : 1,
        "/d/rjh/npc/pub_renew_07" : 1,
        "/d/rjh/npc/pub_renew_08" : 1,
        "/d/rjh/npc/pub_renew_09" : 1,
        "/d/rjh/npc/pub_renew_10" : 1,
    ]));
    set("area", "襄陽城");
    set("outdoors", 1);
    setup();
}
