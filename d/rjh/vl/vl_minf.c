// 民房 (vl_minf) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "民房");
    set("long", @LONG
民房︰這是一個小房間，屋子里飄著一股大蔥加香粉的味道。靠牆擺著張大床，床頭有個小梳妝台。
（此地屬於村落。）
LONG
	);
    set("exits", ([
        "northeast" : "/d/rjh/vl/vl_xssl",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_farm_xy02" : 1,
        "/d/rjh/npc/pub_reader_78" : 1,
    ]));
    set("area", "村落");
    set("outdoors", 1);
    setup();
}
