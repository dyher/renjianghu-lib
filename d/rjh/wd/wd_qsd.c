// 青蛇殿 (wd_qsd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "青蛇殿");
    set("long", @LONG
青蛇殿︰這裡是青蛇殿。大殿的中間供放著一尊真武大帝座前的龜蛇二將其一的青蛇大將神像。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/wd/wd_zl2",
        "south" : "/d/rjh/wd/wd_dzl",
        "west" : "/d/rjh/wd/wd_zwd",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_inlitin" : 1,
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
