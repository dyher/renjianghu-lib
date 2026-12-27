// 草棚 (vl_cpeng) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "草棚");
    set("long", @LONG
草棚︰這是一個簡單的草棚，地上擺著一堆堆的貨物，上山的遊客可以在這買些上山用品。
（此地屬於村落。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/vl/vl_dssl",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger62" : 1,
        "/d/rjh/npc/pub_farm_xy01" : 1,
    ]));
    set("area", "村落");
    set("outdoors", 1);
    setup();
}
