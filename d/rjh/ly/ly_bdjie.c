// 洛陽北街 (ly_bdjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "洛陽北街");
    set("long", @LONG
洛陽北街︰不知道為什麼，走在這條路上，總感覺差了點什麼，也許由于連年的戰亂，使得本來很熱鬧的街市冷冷清清，道路兩旁的店鋪早已破舊不堪，一眼望去便知道有很久沒有人居住了。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ly/ly_bcmen",
        "south" : "/d/rjh/ly/ly_center",
        "east" : "/d/rjh/ly/ly_gym",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger42" : 1,
        "/d/rjh/npc/gb_gb_begger43" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
