// 靈文閣 (em_lwge) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "靈文閣");
    set("long", @LONG
靈文閣︰這裡是廣福寺的靈文閣，是主持靜照師太傳授佛法的地方。兩名青衣小尼隨侍在旁，似乎在聆聽師太的教晦。閣內布置簡陋，靠牆放著幾把竹椅，地上放著幾個蒲團。東首有一禪房。西面是一個齋廳。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "out" : "/d/rjh/em/em_gfsi",
        "east" : "/d/rjh/em/em_rooma",
        "west" : "/d/rjh/em/em_dininga",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
