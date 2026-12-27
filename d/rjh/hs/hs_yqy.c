// 玉泉院 (hs_yqy) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "玉泉院");
    set("long", @LONG
玉泉院︰這裡因屋後的玉泉而得名，是宋代陳希夷隱居的地方。周圍生著十二株大龍藤，夭矯多姿，枝干中空，就如飛龍相似，相傳是希夷先生陳摶老祖所植。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/hs/hs_sj",
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
