// 接引殿 (em_jydian) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "接引殿");
    set("long", @LONG
接引殿︰接引殿右邊瀕崖，是金鋼嘴。崖下有一塊巨石，形狀似鐘，故名「鐘石」。對面有一石，高聳十余丈，叫「仙人石」。由此向西仰攀即到萬行庵，東下經至洗象池。
（此地屬於峨嵋派·峨眉派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/em/em_qlpo",
        "eastdown" : "/d/rjh/em/em_ldping",
    ]));
    set("objects", ([
        "/d/rjh/npc/em_jingxia" : 1,
    ]));
    set("area", "峨嵋派·峨眉派");
    set("outdoors", 1);
    setup();
}
