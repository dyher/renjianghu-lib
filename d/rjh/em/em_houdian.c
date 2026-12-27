// 華藏庵後殿 (em_houdian) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "華藏庵後殿");
    set("long", @LONG
華藏庵後殿︰這是峨嵋山華藏庵的後殿。是峨嵋派掌門人傳教弟子功夫的地方。這裡供有一尊普賢菩薩像。兩旁靠牆放著幾張太師椅，地上放著幾個蒲團。掌門人正在向幾個女弟子傳授武功。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/em/em_dxbd",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_guoxiang" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
