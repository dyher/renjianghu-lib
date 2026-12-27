// 竹林小道 (sl_zldb) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "竹林小道");
    set("long", @LONG
竹林小道︰這是一條卵石鋪成的小道，曲曲折折地通向前方。兩邊是密密的竹林。這裡人跡罕至，惟聞足底叩擊路面，有僧敲木魚聲；微風吹拂竹葉，又如簌簌禪唱。令人塵心為之一滌，真是絕佳的禪修所在。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "south" : "/d/rjh/sl/sl_zld",
        "west" : "/d/rjh/sl/sl_hsyb",
        "north" : "/d/rjh/sl/sl_kfa",
    ]));
    set("objects", ([
        "/d/rjh/npc/sl_hwezheng" : 1,
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
