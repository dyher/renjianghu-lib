// 山路 (em_slud) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "山路");
    set("long", @LONG
山路︰你走在一條崎嶇不平的小山路上，道路艱險陡峭，迂回盤折，令人不能喘息。兩旁是陰森森的樹林。西上至千佛頂，西北上萬佛頂，東南是萬行庵。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "northwest" : "/d/rjh/em/em_slue",
        "southeast" : "/d/rjh/em/em_wxan",
        "westup" : "/d/rjh/em/em_qfding",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
