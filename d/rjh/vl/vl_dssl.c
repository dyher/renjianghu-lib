// 碎石路 (vl_dssl) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "碎石路");
    set("long", @LONG
碎石路︰這是一個寧靜的小村子，稀稀落落的分布著幾十間土坯泥房，看來村中人家不多，而且大都生活很艱辛。一條碎石路，往西通向村子的中心，往東就是出村的路了。南面有一間很簡陋的草棚和一間鐵匠鋪。
（此地屬於村落。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/vl/vl_gc",
        "east" : "/d/rjh/vl/vl_dck",
        "south2" : "/d/rjh/vl/vl_cpeng",
        "south1" : "/d/rjh/vl/vl_smith",
    ]));
    set("area", "村落");
    set("outdoors", 1);
    setup();
}
