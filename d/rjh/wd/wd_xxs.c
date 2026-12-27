// 休息室 (wd_xxs) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "休息室");
    set("long", @LONG
休息室︰這裡是武當休息室，一進來你就覺得想睡覺。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/wd/wd_zl5",
    ]));
    set("objects", ([
        "/d/rjh/npc/wd_zhike01" : 1,
    ]));
    set("area", "武當派");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
