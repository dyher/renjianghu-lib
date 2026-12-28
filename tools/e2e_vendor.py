#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""商店 e2e：telnet 登入創角 -> 果販 list/buy（沒錢擋、有錢扣款進背包）-> sell。
用法：python3 e2e_vendor.py [port]（預設 5555；測試副本用 15555）
需測試帳號 vendortest 為 wiz（goto/clone 給錢），或帳號已存在且有錢。
"""
import re
import socket
import sys
import time

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 5555
PASS = "vendor12345"


class Mud:
    def __init__(self):
        self.s = socket.create_connection(("127.0.0.1", PORT), timeout=10)
        self.buf = ""

    def read_until(self, pattern, timeout=15):
        end = time.time() + timeout
        while time.time() < end:
            if re.search(pattern, self.buf):
                out, self.buf = self.buf, ""
                return out
            self.s.settimeout(max(0.5, end - time.time()))
            try:
                data = self.s.recv(65536)
            except socket.timeout:
                break
            if not data:
                break
            self.buf += data.decode("utf-8", errors="ignore")
        out, self.buf = self.buf, ""
        return out

    def cmd(self, line, wait=1.2):
        self.s.sendall((line + "\n").encode("utf-8"))
        time.sleep(wait)
        return self.read_until(r"$^", timeout=0.3) + self._drain()

    def _drain(self):
        self.s.settimeout(0.4)
        out = ""
        try:
            while True:
                data = self.s.recv(65536)
                if not data:
                    break
                out += data.decode("utf-8", errors="ignore")
        except socket.timeout:
            pass
        return out


def clean(t):
    return re.sub(r"\x1b\[[0-9;]*m", "", t)


def main():
    m = Mud()
    print(clean(m.read_until("英文名字")))
    m.s.sendall(b"vendortest\n")
    out = clean(m.read_until(r"密碼|確定"))
    print(out[-500:])
    if "確定" in out:  # 新人物
        for line in ["y", "測試員", PASS, PASS, "test@example.com", "m"]:
            m.s.sendall((line + "\n").encode("utf-8"))
            time.sleep(0.8)
            print(clean(m._drain())[-400:])
    else:
        m.s.sendall((PASS + "\n").encode())
        time.sleep(1.5)
        print(clean(m._drain())[-500:])

    def run(line, wait=1.2):
        out = clean(m.cmd(line, wait))
        print(f">>> {line}\n{out[-1200:]}")
        return out

    run("goto /d/rjh/ca/ca_xyta", 2)
    out = run("list")
    assert "水蜜桃" in out and "10 文錢" in out, "list 未顯示水蜜桃 10 文錢"
    # wiz 給錢：clone coin 後 call set_amount，先給 5 文測沒錢擋下
    run("clone /obj/money/coin")
    run("call coin->set_amount(5)")
    out = run("buy hamigua from sale_fruit_ca")
    assert "錢不夠" in out, "沒錢應被擋下"
    print("PASS 沒錢擋下")
    run("call coin->set_amount(1000)")
    out = run("inventory")
    assert "錢" in out, "背包應有錢"
    out = run("buy 水蜜桃 from sale_fruit_ca")
    assert "買下" in out and "水蜜桃" in out, "buy 水蜜桃失敗"
    out = run("inventory")
    assert "水蜜桃" in out, "水蜜桃未進背包"
    # 扣錢驗證：再買哈密瓜 100，之後賣短劍流程先買武器需去鐵匠；此處驗 coin 數量
    # inventory 顯示金額格式不一，改用 call 查 coin value
    out = run("call coin->value()")
    assert "990" in out, f"扣錢後應剩 990，實際: {out[-300:]}"
    print("PASS buy 扣錢 1000->990、水蜜桃進背包")
    # sell：水蜜桃是食物，原版不收
    out = run("sell shuimitao to sale_fruit_ca")
    assert "不收" in out, "食物應被拒收"
    print("PASS sell 食物拒收（原版當鋪規則）")
    # 去鐵匠買短劍 700 再賣回 560
    run("goto /d/rjh/yz/yz_bqp", 2)
    out = run("list")
    assert "短劍" in out and "700 文錢" in out, "鐵匠 list 無短劍"
    out = run("buy duanjian from smith1")
    assert "買下" in out, "買短劍失敗"
    out = run("call coin->value()")
    assert "290" in out, f"買短劍後應剩 290，實際 {out[-300:]}"
    out = run("sell duanjian to smith1")
    assert "560" in out, f"sell 短劍應得 560，實際 {out[-300:]}"
    out = run("call coin->value()")
    assert "850" in out, f"sell 後應有 850，實際 {out[-300:]}"
    print("PASS sell 短劍 700 買入、560 賣出（八成）")
    run("quit")
    print("E2E ALL PASS")


if __name__ == "__main__":
    main()
