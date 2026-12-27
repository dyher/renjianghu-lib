// 小徑 (xx_path03) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小徑");
    set("long", @LONG
小路︰你走在一條崎嶇的小路上，這裡荒無人煙，寒風凜冽。
（此地屬於星宿海。）
LONG
	);
    set("exits", ([
        "southwest" : "/d/rjh/xx/xx_h01",
        "east" : "/d/rjh/xx/xx_path02",
    ]));
    set("objects", ([
        "/d/rjh/npc/xx_xx_puy08" : 1,
    ]));
    set("area", "星宿海");
    set("outdoors", 1);
    setup();
}
