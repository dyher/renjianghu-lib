// 蜀道 (cd_path04) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "蜀道");
    set("long", @LONG
蜀道︰古人雲︰“蜀道之難，難于上青天。”可見這蜀道之艱險，實在難以想象。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/cd/cd_path05",
        "northeast" : "/d/rjh/cd/cd_path03",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_thief11" : 1,
        "/d/rjh/npc/pub_thief12" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
