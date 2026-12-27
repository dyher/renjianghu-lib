// 鐘樓四層 (sl_zldd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鐘樓四層");
    set("long", @LONG
鐘樓四層︰到這裡樓梯大概只能容一人上下，牆身也略薄了些。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/sl/sl_zlcc",
        "up" : "/d/rjh/sl/sl_zlee",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_hwejue" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
