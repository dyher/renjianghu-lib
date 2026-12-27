// 長安東大街 (ca_ddjie) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "長安東大街");
    set("long", @LONG
東大街︰你走在長安東大街上，一條寬闊的青石板街道，向東西兩頭延伸。南邊是一座簡樸的院子，裡面不時地傳來學生們抑揚頓挫的讀書聲，和北邊金銀撞擊之聲混雜在一起，煞是好聽。
（此地屬於長安城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/ca/ca_bank",
        "east" : "/d/rjh/ca/ca_dcmen",
        "south" : "/d/rjh/ca/ca_shu",
        "west" : "/d/rjh/ca/ca_gc",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_ainew_10" : 1,
        "/d/rjh/npc/pub_ainew_11" : 1,
        "/d/rjh/npc/pub_gotofam07" : 1,
        "/d/rjh/npc/pub_xy_ca01" : 1,
    ]));
    set("area", "長安城");
    set("outdoors", 1);
    setup();
}
