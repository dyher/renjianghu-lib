// 神水閣 (em_ssge) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "神水閣");
    set("long", @LONG
神水閣︰神水閣位于寶掌峰下，閣前有大峨石和玉液泉，泉出石下，清澈無比，終年不涸，池水清冽味甜，沁脾清心，故名“神水”。一株大海棠樹，已是數百蒼齡，抱可數圍，高達十余丈。由此西上中峰寺，東南下純陽殿。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_zfsi",
        "southeast" : "/d/rjh/em/em_cydian",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
