// 洛陽北門 (ly_bcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "洛陽北門");
    set("long", @LONG
洛陽北門︰出了此門，就不在洛陽城的管轄範圍了，門口站著的是守城官兵。站在城樓望出去，外面是條通往京城的大道。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ly/ly_path03",
        "south" : "/d/rjh/ly/ly_bdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_lwar09" : 1,
        "/d/rjh/npc/co_co_lwar10" : 1,
        "/d/rjh/npc/co_co_lwar11" : 1,
        "/d/rjh/npc/co_co_lwar12" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
