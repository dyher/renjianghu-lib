// 華藏庵廣場 (em_gchang) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "華藏庵廣場");
    set("long", @LONG
華藏庵廣場︰這裡是峨嵋華藏庵的廣場，地上鋪著青磚。正前方有一道台階，通往大雄寶殿。殿前有個丈許高的大香爐，香爐前的香台上，紅燭高燒，香煙飄繞。廣場上有幾個小師太正在練功。自此左右各有一條走廊通向後殿。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/em/em_zdian",
        "east" : "/d/rjh/em/em_dlang",
        "southup" : "/d/rjh/em/em_dxbd",
        "west" : "/d/rjh/em/em_xlang",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
