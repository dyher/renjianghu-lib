// 藥品庫 (xx_kfb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "藥品庫");
    set("long", @LONG
藥品庫︰對星宿派來說，藥品比兵器重要得多，所以藥品庫的看守極為嚴密。
（此地屬於星宿海·星宿派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/xx/xx_lwa",
    ]));
    set("objects", ([
        "/d/rjh/npc/xx_pupil3" : 1,
        "/d/rjh/npc/xx_tianlang" : 1,
    ]));
    set("area", "星宿海·星宿派");
    set("outdoors", 1);
    setup();
}
