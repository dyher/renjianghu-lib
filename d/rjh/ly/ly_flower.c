// 迎春花店 (ly_flower) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "迎春花店");
    set("long", @LONG
迎春花店︰這是一家出售各種花卉的店鋪，你被怡人的花香，多采的花姿所吸引，信步踱入店中。老板娘能在這兵荒馬亂的年頭，保留這麼一家花店讓人實在難以想象。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ly/ly_ndjie",
        "north" : "/d/rjh/ly/ly_ddjie",
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
