// 酒樓 (cd_jlou) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "酒樓");
    set("long", @LONG
酒樓︰這是成都城最大的一家酒樓，經常有一些江湖豪客在這裡痛飲。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/cd/cd_ndjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger25" : 1,
        "/d/rjh/npc/gb_gb_begger26" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
