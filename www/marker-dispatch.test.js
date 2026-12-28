/* 人在江湖 www 標記分派測試：餵假標記幀斷言分派結果。
 * 執行：node marker-dispatch.test.js（同目錄）
 * 以 vm 載入 game.js，DOM/Phaser 用最小 stub；不連伺服器、不開瀏覽器。 */
'use strict';
const fs = require('fs');
const path = require('path');
const vm = require('vm');
const assert = require('assert');

const ESC = '\x1b';
const code = fs.readFileSync(path.join(__dirname, 'game.js'), 'utf8');
assert(!code.includes('parseRoomAndStatus'), '房間/狀態 regex 解析路徑應已移除');

// ---------- 最小 DOM stub ----------
class El {
  constructor(id) {
    this.id = id || ''; this.children = []; this.style = {}; this.dataset = {};
    this.textContent = ''; this.value = ''; this.checked = false;
    this.scrollTop = 0; this.scrollHeight = 0; this._html = '';
    const set = new Set();
    this.classList = {
      add: c => set.add(c), remove: c => set.delete(c),
      toggle: (c, f) => { if (f) set.add(c); else set.delete(c); },
      contains: c => set.has(c)
    };
  }
  appendChild(c) { this.children.push(c); c.parentNode = this; return c; }
  removeChild(c) { this.children = this.children.filter(x => x !== c); return c; }
  get firstChild() { return this.children[0]; }
  set innerHTML(v) { this._html = v; if (v === '') this.children = []; }
  get innerHTML() { return this._html; }
  addEventListener() {} querySelectorAll() { return []; }
  focus() {} click() { if (this.onclick) this.onclick({ target: this }); }
}
const els = new Map();
const el = id => { if (!els.has(id)) els.set(id, new El(id)); return els.get(id); };
const sandbox = {
  console, setTimeout, clearTimeout, setInterval, clearInterval,
  TextDecoder: require('util').TextDecoder,
  document: {
    getElementById: el, createElement: () => new El(),
    querySelectorAll: () => [], body: new El('body'),
    addEventListener() {}, activeElement: null
  },
  localStorage: { getItem: () => null, setItem() {}, removeItem() {} },
  fetch: () => Promise.reject(new Error('offline in test')),
  location: { port: '', protocol: 'http:', host: '' },
  Phaser: { Scene: class {}, CANVAS: 1, Scale: { RESIZE: 1, CENTER_BOTH: 1 },
            Geom: { Rectangle: class {}, Circle: class {} } },
  Audio: class { play() { return Promise.resolve(); } addEventListener() {} },
  WebSocket: class {},
  addEventListener() {}
};
sandbox.window = sandbox;
vm.createContext(sandbox);
vm.runInContext(code, sandbox, { filename: 'game.js' });

const state = sandbox.RJHState;
const feed = sandbox.RJHMarker.handleWsText;
const logText = () => el('log-box').children.map(c => c.textContent).join('\n');
const pubText = () => el('public-msg').children.map(c => c.textContent).join('\n');
let passed = 0;
const ok = (cond, msg) => { assert(cond, msg); passed++; console.log('  ✓', msg); };

state.mode = 'online';
el('acc-id').value = 'tester';

// 1) 登入狀態機保留：一般文字提示仍被辨識
feed('請輸入您的英文名字：');
ok(state.lastPromptKey === 'ename', '一般文字登入提示仍餵狀態機（ename）');

// 2) 多幀＋一般文字混雜一則訊息：1006 房間 / 1014 清單 / 7900 資訊板
const nums = [20, -50, 21, 22, 23, 24, 80, 100, 70, 90, 60, 80, 5, 40, 50, 3,
              1234, 56, 7, 2, 999, 0, 30, 100, 20, 80, 11, 1, 2, 0, 0, 3600];
assert.strictEqual(nums.length, 32);
assert.strictEqual(sandbox.RJHMarker.STATS7900_FIELDS.length, 32);
feed('歡迎回來\n' +
  `$1006$ room1 江湖驛站 north,east${ESC}` +
  `$1014$ boss:驛站老闆,beggar:小乞兒 player1:張三${ESC}` +
  `一般文字一行\n` +
  `$7900$ ${nums.join(',')} 武林新秀${ESC}`);
ok(state.room.id === 'room1' && state.room.name === '江湖驛站', '$1006$ 房間 id/房名');
ok(JSON.stringify(state.room.exits) === '["north","east"]', '$1006$ 出口 csv');
ok(el('room-name').textContent === '江湖驛站', '房名上面板');
ok(el('exit-buttons').children.length === 2, '出口按鈕 2 顆');
ok(state.room.npcs.length === 3 && state.room.players.length === 1 &&
   state.room.players[0].name === '張三', '$1014$ NPC＋玩家清單');
ok(el('npc-chips').children.length === 3, 'NPC chips 3 顆');
ok(state.loggedIn === true, '$1006$ 進房幀觸發進世界（收登入畫面）');
ok(logText().includes('一般文字一行'), '一般文字降級顯示聊天區');
ok(state.stats.hp === 80 && state.stats.maxhp === 100 &&
   state.stats.jing === 70 && state.stats.force === 40 &&
   state.stats.exp === 1234 && state.stats.pot === 56 &&
   state.stats.age === 20 && state.stats.str === 21 &&
   state.stats.align === -50 && state.stats.coin === 999 &&
   state.stats.food === '30/100' && state.stats.water === '20/80' &&
   state.stats.killnpc === 11 && state.stats.killpc === 1 &&
   state.stats.title === '武林新秀' && state.stats.raw7900.mudtime === 3600,
   '$7900$ 32 整數＋稱號填真值');
ok(el('info-hp').textContent === '80/100' && el('info-exp').textContent === 1234 &&
   el('info-family').textContent === '武林新秀', '資訊板 DOM 已更新');

// 3) 聊天分流：shout 上公共疊字，其餘只進聊天區
feed(`$3003$ 李四 大家好${ESC}$3007$ 王五 你好${ESC}$3001$ 趙六 悄悄話${ESC}` +
     `$3002$ boss:驛站老闆 客官請進${ESC}$3080$ 李四 抱拳行禮${ESC}`);
ok(pubText().includes('【大喊】李四：大家好'), '$3003$ shout 上公共疊字');
ok(el('public-msg').children.length === 1, 'say/tell/talk/emote 不上公共疊字');
ok(logText().includes('王五 說：你好') && logText().includes('【耳語】趙六：悄悄話') &&
   logText().includes('驛站老闆：客官請進') && logText().includes('李四 抱拳行禮'),
   '$3007$/$3001$/$3002$/$3080$ 進聊天區且格式分流');
ok(state.lastChat.kind === 'emote' && state.lastChat.public === false, 'lastChat 記錄 emote');

// 4) 進房/離房
feed(`$101$ newguy 新來客${ESC}`);
ok(state.room.npcs.some(n => n.id === 'newguy') && logText().includes('新來客 來到此地'),
   '$101$ 進房加入清單');
feed(`$102$ boss 驛站老闆${ESC}`);
ok(!state.room.npcs.some(n => n.id === 'boss') && logText().includes('驛站老闆 離開了'),
   '$102$ 離房移除清單');

// 5) 戰鬥：7098 目標為自己時更新氣血；7099 敘述進聊天區
feed(`$7098$ beggar tester 25 55 100${ESC}$7099$ 小乞兒一拳打來，你悶哼一聲。${ESC}`);
ok(state.stats.hp === 55 && el('info-hp').textContent === '55/100', '$7098$ 自己氣血更新');
ok(state.lastCombat.damage === 25 && logText().includes('造成 25 點傷害'), '$7098$ 戰鬥行');
ok(logText().includes('小乞兒一拳打來'), '$7099$ 戰鬥敘述');

// 6) 物品增減與 ok/fail
feed(`$3025$ changjian 長劍${ESC}`);
ok(state.invLines.some(l => l === '長劍(changjian)'), '$3025$ 物品增加');
feed(`$3026$ changjian 長劍${ESC}$3082$ 拜師成功${ESC}`);
ok(!state.invLines.some(l => l.includes('changjian')), '$3026$ 物品減少');
ok(state.lastResult.ok === true && logText().includes('✓ 拜師成功'), '$3082$ ok');
feed(`$3083$ 內力不足${ESC}`);
ok(state.lastResult.ok === false && logText().includes('✗ 內力不足'), '$3083$ fail');

// 7) 幀被切在兩則訊息之間：緩衝接續，不外洩半幀
const pubBefore = el('public-msg').children.length;
feed('$3003$ 李四 分段');
ok(el('public-msg').children.length === pubBefore && !logText().includes('$3003$'),
   '未完幀緩衝、不降級外洩');
feed(`大喊${ESC}`);
ok(pubText().includes('【大喊】李四：分段大喊'), '下一則接上完成分派');

// 8) 未知標記與格式不符：降級顯示不吞掉
feed(`$9999$ 神秘內容${ESC}$7900$ 1,2,3${ESC}`);
ok(logText().includes('[未識別標記 $9999$] 神秘內容'), '未知標記降級顯示');
ok(logText().includes('[標記 $7900$ 格式不符'), '7900 格式不符降級顯示');
ok(state.stats.hp === 55, '格式不符不污染資訊板');

console.log(`\n全部通過：${passed} 項斷言`);
process.exit(0); // game.js 內有疊字/橫幅計時器，不等它自然結束
