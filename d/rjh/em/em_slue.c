// 山路 (em_slue) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "山路");
    set("long", @LONG
山路︰你走在一條崎嶇不平的小山路上，道路艱險陡峭，迂回盤折，令人不能喘息。兩旁是陰森森的樹林。西上至萬佛頂，東南是去萬行庵的方向。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_wfding",
        "southeast" : "/d/rjh/em/em_slud",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
