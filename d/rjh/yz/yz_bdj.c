// 揚州北大街 (yz_bdj) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "揚州北大街");
    set("long", @LONG
北大街︰這裡是揚州北大街，西邊是揚州府衙。
（此地屬於揚州城。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/yz/yz_bcmen",
        "east1" : "/d/rjh/yz/yz_zxlou",
        "south" : "/d/rjh/yz/yz_gc",
        "west" : "/d/rjh/yz/yz_cguan",
        "east2" : "/d/rjh/yz/yz_bank",
    ]));
    set("objects", ([
        "/d/rjh/npc/kl_student_kl01" : 1,
        "/d/rjh/npc/kl_student_kl02" : 1,
        "/d/rjh/npc/kl_zhaokunlun" : 1,
        "/d/rjh/npc/pub_giver" : 1,
    ]));
    set("area", "揚州城");
    set("outdoors", 1);
    setup();
}
