// 揚州南城門 (yz_nchengm) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "揚州南城門");
    set("long", @LONG
南城門︰這是揚州南城門。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_ndj",
        "east" : "/d/rjh/kd/kd_aonew01",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war29" : 1,
        "/d/rjh/npc/co_co_war30" : 1,
        "/d/rjh/npc/co_co_war31" : 1,
        "/d/rjh/npc/co_co_war32" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
