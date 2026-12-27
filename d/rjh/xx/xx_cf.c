// 廚房 (xx_cf) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "廚房");
    set("long", @LONG
廚房︰廚房里的香氣，使你一下子覺得餓了，忍不住想要一些吃的。
（此地屬於星宿海·星宿派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/xx/xx_lwa",
    ]));
    set("area", "星宿海·星宿派");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
