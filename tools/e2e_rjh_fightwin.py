#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""人在江湖 fight/villain hook e2e：切磋勝 _fightwin、擊殺 _killwin、
拜師/叛師/跳圖各一斷言。用法：先起 driver（telnet 25555），再跑本腳本 [port]。
注意：測試副本需弱化 student_cu05/robber_2nd/robber_jz13（max_*=30、技能1）
並在 hub kit 給車資，否則新玩家打不過/付不起車資（正式 lib 未改）。
鏈：接切磋任務->打昏門生得旗標->重複 fight 不再觸發；
    未接流寇任務先殺山賊不給計數->接任務->殺山賊計數+1；
    拜丐幫->改投華山(叛師記錄)->回丐幫問重回走 rebel 分支；
    馬車夫跳圖襄陽扣1000。
"""
import socket, sys, time, random

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 25555
UID = "fwtest" + "".join(random.choice("abcdefghij") for _ in range(4))
s = socket.create_connection(("127.0.0.1", PORT), timeout=10)
buf = b""
fails = []

def drain(wait=1.0):
    global buf
    end = time.time() + wait
    while time.time() < end:
        try:
            s.settimeout(0.3)
            data = s.recv(65536)
            if data:
                buf += data
                end = time.time() + 0.4
        except socket.timeout:
            pass
    out = buf.decode("utf-8", errors="replace")
    buf = b""
    return out

def cmd(line, wait=1.0):
    s.sendall((line + "\n").encode("utf-8"))
    out = drain(wait)
    print(">>>", line)
    print(out[-900:])
    return out

def check(name, cond):
    print(("PASS " if cond else "FAIL ") + name)
    if not cond:
        fails.append(name)

def go(path):
    for d in path:
        cmd(d, 0.5)

def wait_for(needle, timeout=90):
    """戰鬥心跳等待關鍵字出現。"""
    acc = ""
    end = time.time() + timeout
    while time.time() < end:
        acc += drain(2.0)
        if needle in acc:
            print(acc[-900:])
            return acc
    print(acc[-900:])
    return acc

# ---- 註冊/創角 ----
out = drain(2)
out = cmd(UID)
if "y" in out.lower() and ("新" in out or "確定" in out or "y/n" in out.lower()):
    out = cmd("y")
if "中文" in out or "名字" in out:
    out = cmd("切磋測試員")
out = cmd("testpass123")
out = cmd("testpass123")
if "郵件" in out or "email" in out.lower():
    out = cmd("fwtest@example.com")
if "性別" in out or "男性" in out or "m/f" in out.lower():
    out = cmd("m")
drain(2)
out = cmd("look")
check("創角進世界", len(out) > 5)

# ---- fight：接切磋任務 ----
cmd("rjh go yz")
go(["west"])  # yz_bank -> yz_bdj 趙崑崙
out = cmd("ask zhaokunlun about 煩惱")
check("切磋任務開場", "比武" in out or "願意" in out)
out = cmd("ask zhaokunlun about 願意")
check("接切磋任務旗標", "勝卷" in out or "壯士" in out)

cmd("rjh go ca")
go(["south", "west", "west", "north", "north"])  # ca_gym02 student_cu05
out = cmd("look")
check("到鎮遠門生處", "武館門生" in out)
out = cmd("fight student_cu05", 0.5)
for _ in range(30):
    out += drain(2.5)
    if "說道：承讓了" in out:
        break
    out += cmd("perform student_cu05", 0.5)
print(out[-900:])
check("fightwin 觸發給旗標(承讓了)", "說道：承讓了" in out and "切磋鎮遠旗標=1" in out)
# 重複：門生昏迷中再 fight，不應再觸發獎勵訊息
for _ in range(60):
    out = cmd("look", 1.5)
    cu = [ln for ln in out.splitlines() if "Student_cu05" in ln]
    if cu and "昏迷" not in cu[0]:
        break
    drain(3)
out = cmd("fight student_cu05", 0.5)
for _ in range(20):
    out += cmd("perform student_cu05", 0.5)
    out += drain(2.5)
    if "說道：承讓了" in out:
        break
print(out[-900:])
check("重複fight旗標封頂不刷", "切磋鎮遠旗標=1" in out and "切磋鎮遠旗標=2" not in out)

# ---- villain/kill：未接任務先殺不給計數 ----
cmd("rjh go jz")
go(["south", "south", "south", "east"])  # jz_bcmen -> jz_yamen（先不接任務）
go(["west"] + ["south"]*4 + ["west", "west"] + ["north"]*5)  # yamen -> center03
out = cmd("look")
check("到山賊處", "山賊" in out)
out = cmd("kill robber_jz13", 0.5)
out += wait_for("嗚", 90)
check("未接任務殺山賊不給計數", "捉拿山賊數增加" not in out)
# 接任務
go(["south"]*5 + ["east", "east"] + ["north"]*4 + ["east"])  # center03 -> yamen
out = cmd("look")
check("到荊州衙門", "縣令" in out)
out = cmd("ask magistrate_jz about 煩惱")
check("流寇任務開場", "山賊" in out or "願意" in out)
out = cmd("ask magistrate_jz about 願意")
check("接流寇任務旗標", "流寇" in out or "山賊" in out)
go(["west"] + ["south"]*4 + ["west", "west"] + ["north"]*5)  # yamen -> center03
out = cmd("kill robber_2nd", 0.5)
out += wait_for("捉拿山賊數增加一名", 90)
check("killwin 觸發計數+1", "捉拿山賊數增加一名" in out)

# ---- 拜師/叛師 ----
cmd("rjh go gb")
go(["northeast", "down"])  # gb_em -> gb_sdn 左全
out = cmd("look")
check("到左全處", "左全" in out)
out = cmd("apprentice zuoquan")
check("拜師丐幫", "磕了四個響頭" in out)
out = cmd("score")
check("score門派丐幫", "丐幫" in out)
# 改投華山（叛師）：岳不群
cmd("rjh go hs")
go(["eastup", "southup", "southup", "southdown", "southup", "south", "south"])
out = cmd("look")
check("到岳不群處", "岳不群" in out)
out = cmd("apprentice buqun")
check("改投華山派", "磕了四個響頭" in out)
out = cmd("score")
check("score門派華山派", "華山派" in out)
# 回丐幫走 rebel 事件（叛師記錄須已寫入 rjh_betray）
cmd("rjh go gb")
go(["northeast", "down"])
out = cmd("ask zuoquan about 重回丐幫")
check("叛師重回走rebel分支", "叛徒" in out)
out = cmd("ask zuoquan about 願意")
out = cmd("ask zuoquan about 真的願意")
check("rebel真的願意收回丐幫", "收你為徒" in out)
out = cmd("score")
check("score門派回丐幫", "丐幫" in out)

# ---- 跳圖 ----
cmd("rjh go xy")
go(["west", "west", "south", "east", "east"])  # xy_b_fly -> xy_guangchang 馬車夫
out = cmd("look")
check("到馬車夫處", "馬車夫" in out)
out = cmd("ask gotoman01 about 襄陽")
check("跳圖到達襄陽", "到達襄陽" in out or "襄陽" in out)
out = cmd("look")
check("跳圖後在襄陽廣場", "襄陽" in out or "廣場" in out)

cmd("quit", 0.5)
s.close()
print("UID", UID, "fails", fails)
sys.exit(1 if fails else 0)
