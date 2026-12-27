// 鐘樓二層 (sl_zlbb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鐘樓二層");
    set("long", @LONG
鐘樓二層︰每個樓層上都鋪設了結實的木樓板，這裡是鐘樓二層．
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/sl/sl_zlaa",
        "up" : "/d/rjh/sl/sl_zlcc",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
