// 大雄殿 (em_dxd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "大雄殿");
    set("long", @LONG
大雄殿︰這裡是報國寺大雄殿。報國寺是峨嵋山最大寺院之一。大雄殿內供著金光燦燦的佛像，氣宇軒昂。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "out" : "/d/rjh/em/em_bgs",
        "west" : "/d/rjh/em/em_cfa",
        "up" : "/d/rjh/em/em_cjlou",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_em_xiaonigu24" : 1,
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
