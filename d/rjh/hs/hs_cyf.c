// 朝陽峰 (hs_cyf) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "朝陽峰");
    set("long", @LONG
朝陽峰︰這裡就是華山的東峰—朝陽峰，於此俯瞰，黃河隱顯東迤如帶，南望小孤峰背倚山河。東壁懸崖上，更有一個巨型掌印，相傳為「河神巨靈」劈山時所留下的。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "westdown" : "/d/rjh/hs/hs_zyg",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_hs_lyoung2" : 1,
        "/d/rjh/npc/hs_huchong" : 1,
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
