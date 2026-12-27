// 麗春院 (yz_lcy) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "麗春院");
    set("long", @LONG
麗春院︰你一走進來，看到大廳的牆上掛著一幅幅春宮圖，一下子就明白了這是什麼地方。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/yz/yz_ndj",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_fool_en" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
