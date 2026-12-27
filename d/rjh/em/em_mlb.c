// 密林 (em_mlb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "密林");
    set("long", @LONG
密林︰這裡是黑森森的一片密林，楠木參天，濃陰蔽日。這裡往西上是解脫坡；東北邊林間隱藏著一座廟宇。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/em/em_jtpo",
        "northeast" : "/d/rjh/em/em_fhs",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
