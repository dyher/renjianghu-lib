#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""人在江湖 Event 引擎 e2e（A 線）：telnet 註冊創角 -> 完整任務鏈 + ask 給物斷言。
用法：先起 driver（預設 telnet 25555），再 python3 e2e_rjh_event.py [port]
鏈 1（letter_ca/letter_ly 送信全鏈）：
  陳員外(ca_gym02) 煩惱->願意 拿家書-鎮遠 -> 楊威(ly_gym) 交予家書 拿哈密瓜
  -> 願意 拿家書-揚威 -> 陳員外 交予家書 +35 銅錢
鏈 2（findbook 旗標）：塾師 理學大全->願意 設理學任務旗標->再問理學大全走 No 分支
  -> 報酬（無書）走 No 分支
鏈 3（inquiry 副作用）：鏢頭(yz_bju) [願意] 拿功德箱 -> 重複問不重給 -> [信] 無信不發獎
任一斷言失敗 exit 1。
"""
import socket
import sys
import time
import random

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 25555
UID = "evtest" + "".join(random.choice("abcdefghij") for _ in range(4))
s = socket.create_connection(("127.0.0.1", PORT), timeout=10)
buf = b""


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
    print(out[-1200:])
    return out


fails = []


def check(name, cond):
    print(("PASS " if cond else "FAIL ") + name)
    if not cond:
        fails.append(name)


def go(path):
    for d in path:
        cmd(d, 0.6)


# ---- 註冊/創角 ----
out = drain(2)
print(out[-800:])
out = cmd(UID)
if "y" in out.lower() and ("新" in out or "確定" in out or "y/n" in out.lower()):
    out = cmd("y")
if "中文" in out or "名字" in out:
    out = cmd("事件測試員")
out = cmd("testpass123")
out = cmd("testpass123")
if "郵件" in out or "email" in out.lower():
    out = cmd("evtest@example.com")
if "性別" in out or "男性" in out or "m/f" in out.lower():
    out = cmd("m")
out = drain(2)
print(out[-800:])
out = cmd("look")
# 起始房因既有 cloth clone 錯誤落在 void，rjh 導航可進世界（非本線問題）
check("創角進世界", len(out) > 5)

# ---- 鏈1：送信 ----
cmd("rjh go ca")
go(["south", "west", "west", "north", "north"])  # ca_bank -> ca_gym02 陳員外
out = cmd("look")
check("到陳員外處", "上官鎮遠" in out)
out = cmd("ask chenn_uan about 煩惱")
check("letter 煩惱對話", "二弟" in out)
out = cmd("ask chenn_uan about 願意")
check("letter 願意給家書-鎮遠", "家書-鎮遠" in out)
out = cmd("i")
check("身上有家書-鎮遠", "家書" in out)
out = cmd("ask chenn_uan about 願意")
check("letter 重複願意被擋", "先將信交給我二弟" in out)

cmd("rjh go ly")
go(["south", "east"])  # ly_bcmen -> ly_gym 楊威
out = cmd("look")
check("到楊威處", "上官揚威" in out)
out = cmd("ask young_wei about 交予家書")
check("letter 交信拿哈密瓜", "哈密瓜" in out)
out = cmd("ask young_wei about 願意")
check("letter 回信家書-揚威", "家書-揚威" in out)

cmd("rjh go ca")
go(["south", "west", "west", "north", "north"])
out = cmd("ask chenn_uan about 交予家書")
check("letter 完成獎勵35銅錢", "35" in out and "銅錢" in out)
out = cmd("i")
check("完成後家書已交出", "家書-揚威" not in out)

# ---- 鏈2：findbook 旗標 ----
cmd("rjh go ca")
go(["south", "west", "west", "west", "north", "north"])  # ca_bank -> ca_school 塾師
out = cmd("look")
check("到塾師處", "塾師" in out)
out = cmd("ask teacher about 理學大全")
check("findbook 開場", "夢想" in out)
out = cmd("ask teacher about 願意")
check("findbook 接任務", "好消息" in out)
out = cmd("ask teacher about 理學大全")
check("findbook 旗標已設走No分支", "拜托" in out and "夢想" not in out)
out = cmd("ask teacher about 報酬")
check("findbook 無書報酬No分支", "還沒找到" in out)

# ---- 鏈3：鏢頭 inquiry 副作用 ----
cmd("rjh go yz")
go(["west", "south", "west", "south1"])  # yz_bank -> yz_bju 鏢頭
out = cmd("look")
check("到鏢頭處", "鏢頭" in out)
out = cmd("ask escort1 about [願意]")
check("功德箱給物", "功德箱" in out)
out = cmd("i")
check("身上有功德箱", "功德箱" in out)
out = cmd("ask escort1 about [願意]")
check("功德箱不重複給", "拜託你了" in out)
out = cmd("ask escort1 about [信]")
check("無信不發獎", "什麼信" in out)

cmd("quit", 0.5)
s.close()
print("UID", UID, "fails", fails)
sys.exit(1 if fails else 0)
