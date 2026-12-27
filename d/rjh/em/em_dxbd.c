// 大雄寶殿 (em_dxbd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "大雄寶殿");
    set("long", @LONG
大雄寶殿︰這是峨嵋山華藏庵的大雄寶殿。正中供奉著普賢菩薩。一群青衣小師太正在地上誦經。後面有道小門通往後殿。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "northdown" : "/d/rjh/em/em_gchang",
        "south" : "/d/rjh/em/em_houdian",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_em_xiaonigu27" : 1,
        "/d/rjh/npc/em_em_xiaonigu28" : 1,
        "/d/rjh/npc/em_xiaonigu10" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
