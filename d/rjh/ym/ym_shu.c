// 書院 (ym_shu) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "書院");
    set("long", @LONG
書院︰書院的先生據說是從江南來的，很有學問，人們管他叫陶先生，真名則沒人知道。
（此地屬於敦煌城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/ym/ym_bdjie",
    ]));
    set("area", "敦煌城");
    set("outdoors", 1);
    setup();
}
