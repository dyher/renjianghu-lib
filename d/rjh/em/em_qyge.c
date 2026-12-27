// 清音閣 (em_qyge) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "清音閣");
    set("long", @LONG
清音閣︰這裡是峨嵋山的清音閣。是峨嵋山的一大勝景。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/em/em_sluc",
        "eastdown" : "/d/rjh/em/em_wxg",
        "southwest" : "/d/rjh/em/em_yxt",
        "southeast" : "/d/rjh/em/em_gfsi",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_jinghua" : 1,
        "/d/rjh/npc/em_em_xiaonigu23" : 1,
        "/d/rjh/npc/em_jingchi" : 1,
        "/d/rjh/npc/em_xiaonigu" : 1,
        "/d/rjh/npc/em_xiaonigu17" : 1,
        "/d/rjh/npc/em_xiaonigu18" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
