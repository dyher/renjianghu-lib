// 遇仙寺 (em_yxsi) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "遇仙寺");
    set("long", @LONG
遇仙寺︰這裡是遇仙寺，相傳有一位印度高僧曾雲游至此，在山上迷路，遇見仙人指路，後印度高僧在此興建寺院，供奉此仙人，故名“遇仙寺”。祈求仙人下凡，解救人世間的災難。在這往西上是九嶺崗的蓮花石，南下是仙峰寺。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_lhshi",
        "southdown" : "/d/rjh/em/em_xfsi",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_xiaonigu6" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
