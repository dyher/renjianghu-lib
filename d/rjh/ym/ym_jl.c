// 酒樓 (ym_jl) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "酒樓");
    set("long", @LONG
酒樓︰大概是因為沒有戰事的緣故，這家酒樓的生意也相當不錯，老板據說是個有來歷的人，至于是什麼來歷，誰也說不清。
（此地屬於敦煌城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/ym/ym_bdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger57" : 1,
        "/d/rjh/npc/pub_daoman009" : 1,
        "/d/rjh/npc/pub_daoman010" : 1,
    ]));
    set("area", "敦煌城");
    set("outdoors", 1);
    setup();
}
