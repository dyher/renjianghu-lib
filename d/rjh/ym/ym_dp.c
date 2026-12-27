// 當鋪 (ym_dp) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "當鋪");
    set("long", @LONG
當鋪︰往來中原和西域的客人，因路途遙遠，有些行李用不著了，就賣到這裡來，也有把東西暫時當在這裡的。
（此地屬於敦煌城。）
LONG
	);
    set("exits", ([
        "east" : "/d/rjh/ym/ym_ndjie",
    ]));
    set("area", "敦煌城");
    set("no_fight", 1);
    set("outdoors", 1);
    setup();
}
