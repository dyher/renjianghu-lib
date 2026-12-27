// 鐘樓五層 (sl_zlee) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鐘樓五層");
    set("long", @LONG
鐘樓五層︰一眼望去，只見藍天白雲，青山列列，令人將塵俗之氣，頓為一掃。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/sl/sl_zldd",
        "up" : "/d/rjh/sl/sl_zlff",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
