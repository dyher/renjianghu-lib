// 伏虎寺 (em_fhs) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "伏虎寺");
    set("long", @LONG
伏虎寺︰過虎溪三橋即為伏虎寺。伏虎寺是入山第一大寶剎，隱于叢林之中，故有“密林隱伏虎”之號稱。報國寺始建于唐朝，相傳“林中多虎，常出為害，始建尊勝幢于無量殿前以鎮之，其患遂絕，故名伏虎寺。”
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "southwest" : "/d/rjh/em/em_mlb",
        "north" : "/d/rjh/em/em_mla",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
