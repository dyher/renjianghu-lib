// 藏經閣 (em_cjgey) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "藏經閣");
    set("long", @LONG
藏經閣︰小閣樓上便是峨嵋派的藏經閣了。這裡都是密密麻麻，高及頂棚的書架。窗口下有一張大桌子，桌上放了幾本佛經。有個小師太正在向靜道師太借書。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/em/em_cwshi",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_em_xiaonigu21" : 1,
        "/d/rjh/npc/em_em_xiaonigu22" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
