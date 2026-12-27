// 長安中央廣場 (ca_gc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "長安中央廣場");
    set("long", @LONG
中央廣場︰這裡是長安城中心，東南西北四條大街在這裡交會。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ca/ca_xdjie",
        "north" : "/d/rjh/ca/ca_bdjie",
        "east" : "/d/rjh/ca/ca_ddjie",
        "south" : "/d/rjh/ca/ca_ndjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger36" : 1,
        "/d/rjh/npc/gb_gb_begger37" : 1,
        "/d/rjh/npc/pub_gotoman05" : 1,
        "/d/rjh/npc/pub_yucall02" : 1,
        "/d/rjh/npc/temp_gb_begger36" : 1,
        "/d/rjh/npc/temp_gb_begger37" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
