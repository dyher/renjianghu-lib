// 揚州東城門 (yz_dcmen) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "揚州東城門");
    set("long", @LONG
東城門︰這是揚州東城門。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/yz/yz_ddj",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war25" : 1,
        "/d/rjh/npc/co_co_war26" : 1,
        "/d/rjh/npc/co_co_war27" : 1,
        "/d/rjh/npc/co_co_war28" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
