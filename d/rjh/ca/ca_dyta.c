// 大雁塔 (ca_dyta) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "大雁塔");
    set("long", @LONG
大雁塔︰一座古塔。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ca/ca_xyta",
        "south" : "/d/rjh/ca/ca_tower01",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_l_monk_ca02" : 1,
        "/d/rjh/npc/pub_l_monk_ca04" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
