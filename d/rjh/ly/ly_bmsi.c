// 白馬寺 (ly_bmsi) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "白馬寺");
    set("long", @LONG
白馬寺︰這裡就是著名的白馬寺，從寺廟點燃的眾多香火來看，這裡一直很旺盛，每天來此上香的香客絡繹不絕。相傳該寺始建于東漢永平年間，是佛教傳入中原後官府營建的第一座佛教寺院。天王、大雄、接引、毗盧等殿建築完整，居然躲過了多年的戰亂。寺前有一對石雕白馬，栩栩如生。
（此地屬於洛陽城。）
LONG
	);
    set("exits", ([
        "southwest" : "/d/rjh/ly/ly_path02",
        "west" : "/d/rjh/ly/ly_wenxin",
    ]));
    set("objects", ([
        "/d/rjh/npc/gb_gb_begger44" : 1,
    ]));
    set("area", "洛陽城");
    set("outdoors", 1);
    setup();
}
