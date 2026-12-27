// 鼓樓六層 (sl_glf) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "鼓樓六層");
    set("long", @LONG
鼓樓六層︰沿窗洞吹進一陣陣凌厲的山風，寒意浸人。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/sl/sl_gle",
        "up" : "/d/rjh/sl/sl_glg",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
