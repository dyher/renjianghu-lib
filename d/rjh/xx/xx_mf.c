// 星宿門坊 (xx_mf) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "星宿門坊");
    set("long", @LONG
星宿門坊︰到了這裡，就是星宿派的範圍了，你若再想往前走的話，有時會被攔住，甚至還可能有性命之憂，外人可得小心。
（此地屬於星宿海·星宿派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/xx/xx_lwb",
        "south" : "/d/rjh/xx/xx_h02",
    ]));
    set("objects", ([
        "/d/rjh/npc/xx_auz" : 1,
    ]));
    set("area", "星宿海·星宿派");
    set("outdoors", 1);
    setup();
}
