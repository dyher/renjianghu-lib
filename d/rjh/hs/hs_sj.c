// 華山腳下 (hs_sj) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "華山腳下");
    set("long", @LONG
華山腳下︰這裡是華山腳下，南面就是素有「奇峰天下第一山」的西岳華山，華山由于遠望宛如一朵白蓮花，因而得名（古時，「華」與「花」通）。西面有個小村莊，北邊有幾間房屋。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "north" : "/d/rjh/hs/hs_yqy",
        "southeast" : "/d/rjh/hs/hs_slp",
        "west" : "/d/rjh/vl/vl_dck",
    ]));
    set("objects", ([
        "/d/rjh/npc/pub_gotofam02" : 1,
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
