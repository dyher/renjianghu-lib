// 走廊 (sl_zld) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "走廊");
    set("long", @LONG
走廊︰這裡是禪房走廊。房頂一側支在南面的高牆上，另一側則與北邊和尚院的屋頂相連。彩梁畫棟，連頂棚也用彩漆繪滿了各種飛天的圖形，每幅畫似乎都在訴說一個娓娓動人的佛經故事。南望可以觀賞僧眾們練武的場面。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/sl/sl_fzl",
        "south2" : "/d/rjh/sl/sl_lhc",
        "south1" : "/d/rjh/sl/sl_lwca",
        "north1" : "/d/rjh/sl/sl_hsyb",
        "north2" : "/d/rjh/sl/sl_zldb",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_hweyin" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
