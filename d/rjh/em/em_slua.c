// 山路 (em_slua) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "山路");
    set("long", @LONG
山路︰你走在一條崎嶇不平的小山路上，兩旁是陰森森的樹林。這條山路能夠通往峨嵋山上，但由于此路崎嶇，所以很少人從此上山。北面是龍門洞。往西是上山路。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_slub",
        "north" : "/d/rjh/em/em_lmdong",
        "eastdown" : "/d/rjh/em/em_bgs",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
