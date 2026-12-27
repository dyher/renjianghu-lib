// 走廊 (sl_zlb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "走廊");
    set("long", @LONG
走廊︰這裡是禪房走廊。房頂一側支在南面的高牆上，另一側凌空架在幾根細細的石柱上。彩梁畫棟，連頂棚也用彩漆繪滿了各種飛天的圖形，每幅畫似乎都在訴說一個娓娓動人的佛經故事。北望可以觀賞僧眾們練武的場面。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_hd",
        "north1" : "/d/rjh/sl/sl_bra",
        "north2" : "/d/rjh/sl/sl_lwca",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_daopin" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
