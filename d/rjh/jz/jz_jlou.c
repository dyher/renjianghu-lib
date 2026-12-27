// 酒樓 (jz_jlou) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "酒樓");
    set("long", @LONG
酒樓︰雖然荊州治安不好，這家酒樓還算平靜，沒有人敢在這裡鬧事，據說老板是個有來歷的人。
（此地屬於荊州城。）
LONG
	);
    set("exits", ([
        "west" : "/d/rjh/jz/jz_bdjie",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger21" : 1,
        "/d/rjh/npc/gb_gb_begger22" : 1,
    ]));
    set("area", "荊州城");
    set("outdoors", 1);
    setup();
}
