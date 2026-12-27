// 千尺幢 (hs_qcz) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "千尺幢");
    set("long", @LONG
千尺幢︰前面有一斜如天垂石梯的山階，這就是赫赫有名的千尺幢，千尺幢是依一陡峭岩脊的裂縫開鑿而成，斜度約七十度，高約二十米，僅容一人上落。如果不是精氣十足，還是不要冒險攀登的好。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "westdown" : "/d/rjh/hs/hs_qkp",
        "southup" : "/d/rjh/hs/hs_bcx",
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
