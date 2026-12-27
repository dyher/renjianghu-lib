// 關中書院 (ca_shu) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "關中書院");
    set("long", @LONG
關中書院︰關中書院是甘陝地區最高學府，建于明萬歷年間。一位莊重嚴肅的老者坐在太師椅上講學，那就是當今大儒馮先生了。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ca/ca_ddjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/zm_student3" : 1,
        "/d/rjh/npc/zm_student5" : 1,
        "/d/rjh/npc/zm_zhusongyang" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
