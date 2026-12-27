// 萬年庵磚殿 (em_wnanzd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "萬年庵磚殿");
    set("long", @LONG
萬年庵磚殿︰這裡是萬年庵的拱頂無梁磚殿。磚殿四壁為正方形，頂為穹窿圓拱形，殿內有普賢菩薩騎六牙白象的銅鑄像一尊。拱頂無梁磚殿四壁下方，有小龕二十四個，內各供鐵鑄佛像一尊。四壁上方則有橫龕六道，列置銅鑄小佛三百零七個。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/em/em_roomb",
        "east" : "/d/rjh/em/em_lgfa",
        "south" : "/d/rjh/em/em_wnan",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
