// 戒律院 (sl_jly) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "戒律院");
    set("long", @LONG
戒律院︰整個大殿門戶緊閉，密不透風。即便是在白晝，也猶如黑夜一般，每隔幾步的牆上，點燃著幾枝牛油巨燭。下方擺著一排排烙鐵、水牛皮鞭、穿孔竹板及狼牙棒等刑具。四周站滿了手持兵刃的執法僧兵。他們正用冷酷的眼神打量著你，令你不禁渾身哆嗦起來。
（此地屬於少林寺·少林派。）
LONG
	);
    set("exits", ([
        "southdown" : "/d/rjh/sl/sl_qxc",
    ]));
    set("area", "少林寺·少林派");
    set("outdoors", 1);
    setup();
}
