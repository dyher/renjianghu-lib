// 鐘樓一層 (sl_zlaa) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鐘樓一層");
    set("long", @LONG
鐘樓一層︰這裡是塔樓的底層，牆角，梯級都相當潔淨，看來經常有僧人打掃。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "up" : "/d/rjh/sl/sl_zlbb",
        "out" : "/d/rjh/sl/sl_zly",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
