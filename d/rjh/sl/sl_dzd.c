// 地藏殿 (sl_dzd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "地藏殿");
    set("long", @LONG
地藏殿︰供奉地藏王菩薩。地藏王主宰陰間，手下自然有不少鬼兵鬼卒，羅列帳前。菩薩眉橫煞氣，手斷陰陽。令人一見之下，頓覺心驚膽戰，惶恐不已。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/sl/sl_gcb",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
