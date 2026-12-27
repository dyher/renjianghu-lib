// 武當廣場 (wd_gc1) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "武當廣場");
    set("long", @LONG
武當廣場︰這是一個由大石板鋪成的廣場，是武當弟子學習武功和互相切磋的地點。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_sqd",
        "south" : "/d/rjh/wd/wd_shij",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_guxu" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
