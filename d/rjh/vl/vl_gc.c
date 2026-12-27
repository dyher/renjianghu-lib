// 打穀場 (vl_gc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "打穀場");
    set("long", @LONG
打谷場︰這裡是村子的中心，一個平坦的廣場，每年秋收打谷就在這。廣場東角有棵大槐樹，平日茶余飯後，村里的男女老少都愛聚在這裡談天說地。角上有幾個大谷堆(gudui)。
（此地屬於村落。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/vl/vl_xssl",
        "east" : "/d/rjh/vl/vl_dssl",
        "south" : "/d/rjh/vl/vl_nssl",
        "enter" : "/d/rjh/gb/gb_xcx",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_farm_xx01" : 1,
        "/d/rjh/npc/pub_farm_xx02" : 1,
    ]));
    set("area", "村落");
    set("outdoors", 1);
    setup();
}
