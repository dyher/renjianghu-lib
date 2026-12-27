// 蓮花石 (em_lhshi) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "蓮花石");
    set("long", @LONG
蓮花石︰這是蓮花石。此處岩石紋理縱橫，形似蓮花，顏如芙蓉，仿佛萼瓣層疊，細蕊欲綻。上有一庵，叫“蓮花社”。由此往西上直達洗象池，東下可至九老洞，北至華嚴頂。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_ztpo",
        "north" : "/d/rjh/em/em_hyding",
        "eastdown" : "/d/rjh/em/em_yxsi",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
