// 仙峰寺 (em_xfsi) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "仙峰寺");
    set("long", @LONG
仙峰寺︰仙峰寺創建于明萬歷年間。寺前古林參天，茂密濃郁，寺後長壽岩高插入雲。迎面華嚴頂宛如翠玉屏風，時有朵朵白雲飄繞，恰似一幅爽心悅目的山水墨畫。寺後菁竹林中有一古洞，相傳軒轅黃帝曾在此遇見九皇仙人，故名九老洞。旁邊有一小茶棚。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "northup" : "/d/rjh/em/em_yxsi",
        "southeast" : "/d/rjh/em/em_99dg",
        "south" : "/d/rjh/em/em_9ldong",
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
