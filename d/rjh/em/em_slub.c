// 山路 (em_slub) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "山路");
    set("long", @LONG
山路︰你走在一條崎嶇不平的小山路上，彎彎曲曲地由東向西上延伸。兩旁是陰森森的樹林。古木蒼翠，幽靜宜人。只是林木根下，不少小洞！北面是兩河口。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "southwest" : "/d/rjh/em/em_wxg",
        "eastdown" : "/d/rjh/em/em_slua",
        "north" : "/d/rjh/em/em_lhkou",
        "enter" : "/d/rjh/gb/gb_emx",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
