// 青柯坪 (hs_qkp) - 人在江湖地圖
inherit ROOM;
void create()
{
    set("short", "青柯坪");
    set("long", @LONG
青柯坪︰走過崎嶇的十八盤，穿過雲門，就到了青柯坪。青柯坪是一山間盆地，地勢略為平坦。從這裡開始，上山的路都是由原地鑿出的石階。北壁下大石當路，此石叫做回心石，再上去山道奇險，遊客至此，就該回頭了。遠遠望見一個小小石亭，便是賭棋亭了。相傳宋太祖與華夷先生曾弈棋于此，將華山作為賭注，宋太祖輸了，從此華山上的土地就不須繳納錢糧。
（此地屬於華山派。）
LONG
	);
    set("exits", ([
        "northdown" : "/d/rjh/hs/hs_slp",
        "eastup" : "/d/rjh/hs/hs_qcz",
    ]));
    set("objects", ([
        "/d/rjh/npc/hs_hs_lyoung6" : 1,
    ]));
    set("area", "華山派");
    set("outdoors", 1);
    setup();
}
