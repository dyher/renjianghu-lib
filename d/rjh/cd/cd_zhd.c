// 雜貨店 (cd_zhd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "雜貨店");
    set("long", @LONG
雜貨店︰這家雜貨店的貨色齊全，價錢也公道，許多人都願意在這裡買東西。
（此地屬於成都城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/cd/cd_bdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger30" : 1,
    ]));
    set("area", "成都城");
    set("outdoors", 1);
    setup();
}
