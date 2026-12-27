// 黃土路 (vl_path01) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "黃土路");
    set("long", @LONG
黃土路︰一條坑坑窪窪的土路，彎彎曲曲的通向山里。
（此地屬於村落。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/vl/vl_nck",
        "southeast" : "/d/rjh/ca/ca_path01",
    ]));
    set("area", "村落");
    set("outdoors", 1);
    setup();
}
