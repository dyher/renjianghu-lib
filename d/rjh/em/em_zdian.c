// 華藏庵正殿 (em_zdian) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "華藏庵正殿");
    set("long", @LONG
華藏庵正殿︰這裡是峨嵋山金頂華藏庵的正殿。華藏庵規模宏大，殿內青磚鋪地，中間有普賢菩薩像，兩旁列有萬佛。正前方放一紅木供桌，陳列香燭，以供叩拜。自此左右各有一間側殿，是接待香客的地方。南面是通往一個大廣場，只有峨嵋弟子才能過去。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "out" : "/d/rjh/em/em_hzan",
        "east" : "/d/rjh/em/em_cdiana",
        "south" : "/d/rjh/em/em_gchang",
        "west" : "/d/rjh/em/em_cdianb",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_qinghua" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
