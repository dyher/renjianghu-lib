// 小巷 (vl_xxiang) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "小巷");
    set("long", @LONG
小巷︰這是一條黑暗、骯髒的小巷，空氣中仿佛飄揚著一股罪惡的氣息，正人君子是不會到這邊來的。往東走就會回到村中大路了。
（此地屬於村落。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/vl/vl_nssl",
        "west" : "/d/rjh/vl/vl_doctor",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_thief6" : 1,
    ]));
    set("area", "村落");
    set("outdoors", 1);
    setup();
}
