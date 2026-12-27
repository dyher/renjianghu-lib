// 七里坡 (em_qlpo) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "七里坡");
    set("long", @LONG
七里坡︰七里坡，道路艱險陡峭，迂回盤折，令人不能喘息。路左是蔽日遮天的冷杉林，路右是深不見底的絕壁峽谷。由此往西南上至萬行庵，東下到洗象池。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "southwest" : "/d/rjh/em/em_wxan",
        "east" : "/d/rjh/em/em_jydian",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
