// 嘉裕關 (ym_jyg) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "嘉裕關");
    set("long", @LONG
嘉裕關︰這是長城最西的關隘。歲月滄桑，仍掩不住它的風采。群山環抱之下，更顯它的雄渾。由于西域安定，久無戰事，邊關守軍已大為減少。
（此地屬於敦煌城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ym/ym_path01",
        "south" : "/d/rjh/ca/ca_path09",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger58" : 1,
        "/d/rjh/npc/gb_gb_begger59" : 1,
    ]));
    set("area", "敦煌城");
    set("outdoors", 1);
    setup();
}
