// 谷場槐樹邊 (gb_xcx) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "谷場槐樹邊");
    set("long", @LONG
谷場槐樹邊︰這是谷場槐樹邊的谷堆，四周都是大谷堆。四周丟滿了各種雜物，還有丐幫弟子收集的破銅爛鐵等。從這裡通往丐幫的秘密通道。
（此地屬於丐幫。）
LONG
	);
    set("exits", ([
        "out" : "/d/rjh/vl/vl_gc",
        "south" : "/d/rjh/gb/gb_xc",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gbelder5" : 1,
    ]));
    set("area", "丐幫");
    set("outdoors", 1);
    setup();
}
