// 後殿 (sl_hd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "後殿");
    set("long", @LONG
後殿︰後殿規模不大。兩邊都是水磨石壁，鏤刻著十八羅漢的肖像及佛謁，正中有一口水井，水面淨如明鏡，純若菩提，名曰佛心乃寺內有名的清水井。東西面各有個門洞，通向兩側長長的走廊。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_zla",
        "south" : "/d/rjh/sl/sl_jjc",
        "west" : "/d/rjh/sl/sl_zlb",
        "north" : "/d/rjh/sl/sl_lwca",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_hwexiang" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
