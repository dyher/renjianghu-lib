// 一線天 (em_yxt) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "一線天");
    set("long", @LONG
一線天︰這就是盛傳千載的峨嵋山“龍江棧道一線天”。有人說看了清音閣和一線天乃是看到了峨嵋山山光水色的精華。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "westup" : "/d/rjh/em/em_qfan",
        "northwest" : "/d/rjh/em/em_qyge",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
