// 茶館 (yz_cguan) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "茶館");
    set("long", @LONG
春來茶館︰你一走進來，就聞到一股茶香沁入心脾，精神為之一爽。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/yz/yz_bdj",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_begger1" : 1,
        "/d/rjh/npc/gb_begger2" : 1,
        "/d/rjh/npc/gb_gb_begger10" : 1,
        "/d/rjh/npc/gb_gb_begger17" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
