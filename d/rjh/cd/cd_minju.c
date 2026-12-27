// 民宅 (cd_minju) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "民宅");
    set("long", @LONG
民宅︰這是一間普通的民房，只有一個小孩和一個老婦人在家。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/cd/cd_bdjie",
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
