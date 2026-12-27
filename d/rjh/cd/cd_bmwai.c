// 北門外 (cd_bmwai) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "北門外");
    set("long", @LONG
北門外︰這裡是成都北郊。很少有人到這裡來。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/cd/cd_bcmen",
        "northwest" : "/d/rjh/bw/blackwood_01",
        "north" : "/d/rjh/mc/mcmap_01",
    ]));
    set("objects", ([
        "/d/rjh/npc/co_co_war65" : 1,
        "/d/rjh/npc/co_co_war66" : 1,
        "/d/rjh/npc/gb_gb_begger24" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
