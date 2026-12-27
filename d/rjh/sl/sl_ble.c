// 東碑林 (sl_ble) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "東碑林");
    set("long", @LONG
東碑林︰這裡是一大片碑林。雖說是碑林， 主要是少林歷代高僧的佛塔靈藏。佛塔間疏疏落落的立著幾塊碑，有的題著幾句詩。
（此地屬於少林寺。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/sl/sl_tj",
    ]));
    set("area", "少林寺");
    set("outdoors", 1);
    setup();
}
