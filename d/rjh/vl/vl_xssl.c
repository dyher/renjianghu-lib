// 碎石路 (vl_xssl) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "碎石路");
    set("long", @LONG
碎石路︰這是一個寧靜的小村子，稀稀落落的分布著幾十間土坯泥房，看來村中人家不多，而且大都生活很艱辛。
（此地屬於村落。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/vl/vl_xck",
        "southeast" : "/d/rjh/vl/vl_gc",
        "southwest" : "/d/rjh/vl/vl_minf",
    ]));
    set("area", "村落");
    set("outdoors", 1);
    setup();
}
