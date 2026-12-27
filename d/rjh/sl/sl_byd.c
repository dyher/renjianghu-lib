// 白衣殿 (sl_byd) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "白衣殿");
    set("long", @LONG
白衣殿︰供奉白衣觀音大士。大士高居須彌座上，手托淨瓶，眉含微愁，唇綻淺笑，仿佛對人間疾苦既存憂心，又覺釋懷。殿中放了紅木大香案，香案上供品齊備，香火十分旺盛。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/sl/sl_gcb",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
