// 小雁塔 (ca_xyta) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小雁塔");
    set("long", @LONG
小雁塔︰一座古塔。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "northeast" : "/d/rjh/ca/ca_path04",
        "south" : "/d/rjh/ca/ca_dyta",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_sale_fruit_ca" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
