// 練功房 (wd_lgf1) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "練功房");
    set("long", @LONG
練功場︰這裡是武當弟子練功的地方，此處放著一些工具和木塊，有幾個武當弟子正在拿著工具和木塊做木人來練功。
（此地屬於武當派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/wd/wd_zl5",
    ]));
    set("area", "武當派");
    set("outdoors", 1);
    setup();
}
