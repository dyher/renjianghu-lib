// 鐵匠鋪 (vl_smith) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鐵匠鋪");
    set("long", @LONG
鐵匠鋪︰這是一間甚是簡陋的鐵匠鋪，入門正中是個大鐵砧，滿地煤渣碎鐵，牆上掛著幾張犁頭，屋子的角落里堆著幾把破鋤頭、鐮刀，靠牆放著幾把新出爐的鐵錘。東面有一個小門，門上掛著個破布簾。
（此地屬於村落。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/vl/vl_dssl",
    ]));
    set("area", "村落");
    set("outdoors", 1);
    setup();
}
