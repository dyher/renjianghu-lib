// 龍門洞 (em_lmdong) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "龍門洞");
    set("long", @LONG
龍門洞︰你來到龍門洞前，一進山門，松篁交翠，別有洞天。石壁陡削，苔痕常綠；回廊臨池，藤蘿結。池後石涯上雕刻的龍頭，泉水從龍口下注入池。池岩之間有一小峰，上題︰“有龍則靈”。
（此地屬於峨嵋派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/em/em_slua",
    ]));
    set("area", "峨嵋派");
    set("outdoors", 1);
    setup();
}
