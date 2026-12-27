// 廚房 (sl_cf) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "廚房");
    set("long", @LONG
廚房︰炊煙繚繞，蒸汽騰騰，香味撲鼻而來。靠牆是一排數丈長的灶台，支著十來口大鍋，最大的一口飯鍋上方竟有人從梁上懸空而下，手持木棍在攪拌。除了燒飯的僧人外，幾位火工頭陀忙著劈柴運薪，灶下爐火熊熊。一位中年僧人正來回催促著。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/sl/sl_zt",
    ]));
    set("area", "少林寺·少林派");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
