// 鼓樓二層 (sl_glb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鼓樓二層");
    set("long", @LONG
鼓樓二層︰每個樓層上都鋪設了結實的木樓板，這裡是鼓樓二層．
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/sl/sl_gla",
        "up" : "/d/rjh/sl/sl_glc",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_hwnew01" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
