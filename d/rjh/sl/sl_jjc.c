// 精進場 (sl_jjc) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "精進場");
    set("long", @LONG
精進場︰這是後殿前的精進場，廣場青磚鋪地，因為多年的踩踏而凹凸不平。前後各是兩堵高牆，把整個廣場夾在中間，形成一個窄窄的長方形。西邊開了扇小門，一股香氣裊裊地飄了過來。北面是個大門，幾位僧人在此把守
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/sl/sl_qxc",
        "north" : "/d/rjh/sl/sl_hd",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_monk9" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
