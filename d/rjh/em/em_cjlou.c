// 藏經樓 (em_cjlou) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "藏經樓");
    set("long", @LONG
藏經樓︰這裡是報國寺的藏經樓。閣樓上密密麻麻排了好多書架，架上擺滿了經書。有兩個身穿白衣的小師太正在一角靜靜地讀著經書。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "down" : "/d/rjh/em/em_dxd",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
