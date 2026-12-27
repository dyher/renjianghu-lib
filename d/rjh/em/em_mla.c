// 密林 (em_mla) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "密林");
    set("long", @LONG
密林︰這裡是黑森森的一片密林，楠木參天，濃陰蔽日。這裡往南是伏虎寺；北邊是報國寺。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/em/em_bgs",
        "south" : "/d/rjh/em/em_fhs",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
