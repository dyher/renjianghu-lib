// 北城門 (xy_chenmenb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "北城門");
    set("long", @LONG
這裡是襄陽城的「北城門」。四周景致與這一帶的地理風貌相互映襯，江湖人士來往其間，或切磋武藝，或打探消息。仔細觀察四周，不難發現通往別處的道路。
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/xy/xy_bdajie",
        "north" : "/d/rjh/sl/sl_path10",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war01" : 1,
        "/d/rjh/npc/co_co_war02" : 1,
        "/d/rjh/npc/co_co_war03" : 1,
        "/d/rjh/npc/co_co_war04" : 1,
        "/d/rjh/npc/god_daoshi003" : 1,
        "/d/rjh/npc/god_daoshi005" : 1,
        "/d/rjh/npc/pub_monk01" : 1,
        "/d/rjh/npc/pub_renew_04" : 1,
        "/d/rjh/npc/pub_renew_05" : 1,
        "/d/rjh/npc/pub_renew_06" : 1,
    ]));
    set("area", "襄陽城");
    set("outdoors", 1);
    setup();
}
