// 揚州中央廣場 (yz_gc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "揚州中央廣場");
    set("long", @LONG
中央廣場︰這裡是城市的正中心。一些游手好閒的人在這裡溜溜達達。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_bdj",
        "east" : "/d/rjh/yz/yz_ddj",
        "south" : "/d/rjh/yz/yz_ndj",
        "west" : "/d/rjh/yz/yz_xdj",
        "enter" : "/d/rjh/gb/gb_sdn",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger15" : 1,
        "/d/rjh/npc/pub_gotoman02" : 1,
        "/d/rjh/npc/pub_xx_yz" : 1,
        "/d/rjh/npc/sl_new_reb" : 1,
        "/d/rjh/npc/temp_gb_begger15" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
