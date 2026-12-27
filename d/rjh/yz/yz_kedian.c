// 客店 (yz_kedian) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "客店");
    set("long", @LONG
客店︰這是一家價錢低廉的客棧，生意非常興隆。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/yz/yz_ddj",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger16" : 1,
        "/d/rjh/npc/gb_gb_begger9" : 1,
        "/d/rjh/npc/pub_boy_78" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
