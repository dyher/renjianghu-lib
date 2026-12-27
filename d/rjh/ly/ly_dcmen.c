// 洛陽東門 (ly_dcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "洛陽東門");
    set("long", @LONG
洛陽東門︰由此洛陽城東門出去，就可以通往洛陽另一個著名的名勝古跡︰白馬寺。再往東一些就可以到達著名的少林寺。西面是通往洛陽城中心的主要干道，東面是出城的小路。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ly/ly_ddjie",
        "east" : "/d/rjh/ly/ly_path02",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_lwar01" : 1,
        "/d/rjh/npc/co_co_lwar02" : 1,
        "/d/rjh/npc/co_co_lwar03" : 1,
        "/d/rjh/npc/co_co_lwar04" : 1,
        "/d/rjh/npc/gb_gb_begger47" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
