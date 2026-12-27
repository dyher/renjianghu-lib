/* 人在江湖復刻版 - HTML5 完整客戶端 (Phaser 3 + FluffOS WebSocket) */
(function () {
'use strict';

const DIRS_CN = {
  north: '北', south: '南', east: '東', west: '西',
  northeast: '東北', northwest: '西北', southeast: '東南', southwest: '西南',
  northup: '北坡', southup: '南坡', eastup: '東坡', westup: '西坡',
  northdown: '北徑', southdown: '南徑', eastdown: '東徑', westdown: '西徑',
  up: '上', down: '下', enter: '入內', out: '外出',
  em: '峨嵋', sl: '少林', wd: '武當', hs: '華山', gb: '丐幫', cd: '成都',
  ca: '蒼山', ly: '洛陽', jz: '京師', yz: '楊州', xy: '襄陽', kd: '崑崙',
  mc: '明教', xx: '星宿', ym: '雲夢', bw: '北漠', vl: '村落'
};

const AREAS = [
  ['em', '峨眉派', '十二盤·金頂'], ['sl', '少林寺', '碑林·羅漢堂'],
  ['wd', '武當派', '紫霄宮·藏經閣'], ['hs', '華山派', '玉女峰·蒼龍嶺'],
  ['gb', '丐幫', '祕密通道·總舵'], ['cd', '成都城', '錦官城繁華'],
  ['ca', '長安城', '大雁塔·東西大街'], ['ly', '洛陽城', '白馬寺·古都'],
  ['jz', '荊州城', '兵營·城中心'], ['yz', '揚州城', '鏢局·北城門'],
  ['xy', '襄陽城', '蝴蝶谷·北大街'], ['kd', '崑崙山', '山路·天山'],
  ['mc', '明教', '黑龍潭·總壇'], ['xx', '星宿派', '星宿海·丁宅'],
  ['ym', '敦煌', '敦煌大街·當鋪'], ['bw', '迷魂山', '迷魂閣·山腳']
];

const state = {
  mode: 'none',          // 'online' | 'demo'
  ws: null,
  loggedIn: false,
  loginStage: 0,
  authMode: 'login',     // 'login' | 'register'
  authBusy: false,
  authFailed: false,
  sawCreateConfirm: false,
  expect: '',
  lastBuf: '',
  room: { name: '', path: '', desc: '', exits: [], npcs: [] },
  selectedNpc: null,
  stats: { hp: 100, maxhp: 100, jing: 100, maxjing: 100, force: 60, maxforce: 60, exp: 0, pot: 500, name: '少俠' },
  invLines: [],
  cmdHist: [],
  histIdx: -1,
  combatTimer: null,
  demoPos: 'hub'
};

// ---------- 工具函數 ----------
// ---------- 原版音樂與音效管理器 ----------
const AudioMgr = {
  musicOn: true,
  sfxOn: true,
  trackIdx: 0,
  tracks: [
    'assets/audio/music/midi01.mp3',
    'assets/audio/music/midi02.mp3',
    'assets/audio/music/midi03.mp3',
    'assets/audio/music/midi04.mp3'
  ],
  bgm: null,
  unlocked: false,
  lastMsgSfx: 0,
  sfxMap: {
    click: 'assets/audio/sfx/pressbutton.wav',
    open: 'assets/audio/sfx/openmenu.wav',
    close: 'assets/audio/sfx/closemenu.wav',
    msg: 'assets/audio/sfx/message.wav',
    intro: 'assets/audio/sfx/intro.wav',
    amb: ['assets/audio/sfx/random1.wav','assets/audio/sfx/random2.wav','assets/audio/sfx/random3.wav',
          'assets/audio/sfx/random4.wav','assets/audio/sfx/random5.wav','assets/audio/sfx/random6.wav']
  },
  unlock() {
    if (this.unlocked) return;
    this.unlocked = true;
    this.playSfx('intro');
    this.startMusic();
    this.scheduleAmbient();
  },
  startMusic() {
    if (!this.musicOn || !this.unlocked) return;
    if (!this.bgm) {
      this.bgm = new Audio(this.tracks[this.trackIdx]);
      this.bgm.volume = 0.32;
      this.bgm.addEventListener('ended', () => {
        this.trackIdx = (this.trackIdx + 1) % this.tracks.length;
        this.bgm.src = this.tracks[this.trackIdx];
        if (this.musicOn) this.bgm.play().catch(() => {});
      });
    }
    this.bgm.play().catch(() => {});
  },
  toggleMusic() {
    this.musicOn = !this.musicOn;
    if (this.bgm) {
      if (this.musicOn) this.bgm.play().catch(() => {});
      else this.bgm.pause();
    }
    if (this.musicOn) this.startMusic();
    return this.musicOn;
  },
  toggleSfx() { this.sfxOn = !this.sfxOn; return this.sfxOn; },
  playSfx(name) {
    if (!this.sfxOn || !this.unlocked) return;
    let src = this.sfxMap[name];
    if (Array.isArray(src)) src = src[Math.floor(Math.random() * src.length)];
    if (!src) return;
    const a = new Audio(src);
    a.volume = name === 'intro' ? 0.65 : 0.5;
    a.play().catch(() => {});
  },
  msgSound() {
    const now = Date.now();
    if (now - this.lastMsgSfx > 2200) {
      this.lastMsgSfx = now;
      this.playSfx('msg');
    }
  },
  scheduleAmbient() {
    setInterval(() => {
      if (state.mode !== 'none' && this.unlocked && this.sfxOn) {
        this.playSfx('amb');
      }
    }, 45000);
  }
};

// 原版文字資產（招式台詞、NPC 語錄、地圖原文描述）
const OrigData = { manifest: null, mapDesc: {}, npcMsg: {}, skillMsg: {} };
fetch('assets/manifest.json').then(r => r.json()).then(m => {
  OrigData.manifest = m;
  OrigData.mapDesc = m.mapDesc || {};
  OrigData.npcMsg = m.npcMsg || {};
  OrigData.skillMsg = m.skillMsg || {};
}).catch(() => {});

let bannerTimer = null;
function showBanner(text) {
  const b = document.getElementById('float-banner');
  if (!b) return;
  b.textContent = text;
  b.classList.add('show');
  if (bannerTimer) clearTimeout(bannerTimer);
  bannerTimer = setTimeout(() => b.classList.remove('show'), 4200);
}

function renderSkillBanner(skillHint) {
  const msgs = OrigData.skillMsg[skillHint] || OrigData.skillMsg['sword_emei'] || OrigData.skillMsg['baseforce'];
  if (!msgs || !msgs.length) return;
  let m = msgs[Math.floor(Math.random() * msgs.length)];
  const tname = state.selectedNpc ? state.selectedNpc.name : '對手';
  m = m.replace(/\$N/g, state.stats.name || '少俠')
       .replace(/\$n/g, tname)
       .replace(/\$p/g, tname)
       .replace(/\$w/g, '長劍')
       .replace(/\$l/g, '要害');
  showBanner(m);
}

// 同步 3D 場景
let lastRoomKey3D = '';
function sync3DRoom(force = false) {
  if (!window.RJH3D) return;
  const r = state.room || {};
  const npcKey = (r.npcs || []).map(n => n.id).sort().join(',');
  const k = (r.path || r.name || '') + '|' + npcKey + '|' + state.mode;
  if (!force && k === lastRoomKey3D) return;
  lastRoomKey3D = k;
  window.RJH3D.updateRoom(r).catch(e => console.warn('3D updateRoom error', e));
}

function selectNpc3D(npc) {
  state.selectedNpc = npc;
  document.getElementById('sel-npc').textContent = `${npc.name} (${npc.id})`;
  renderNpcChips();
  const quote = OrigData.npcMsg[(npc.id || '').toLowerCase()] || '';
  if (quote) {
    document.getElementById('npc-dialog').textContent = quote;
    showBanner(quote);
  }
  if (state.mode === 'online') sendCmd('look ' + npc.id);
}

function randLetters(n) {
  const a = 'abcdefghijklmnopqrstuvwxyz';
  let s = '';
  for (let i = 0; i < n; i++) s += a[Math.floor(Math.random() * a.length)];
  return s;
}
const CNAME_POOL = ['令狐沖', '楊過', '張無忌', '段譽', '喬峰', '郭靖', '黃蓉', '趙敏', '周芷若', '風清揚', '任我行', '東方不敗'];

// 記憶帳號（不自動隨機創角；密碼只有勾選記住才存）
document.getElementById('acc-id').value = localStorage.getItem('rjh_acc') || '';
if (localStorage.getItem('rjh_remember_pwd') === '1') {
  document.getElementById('remember-pwd').checked = true;
  document.getElementById('pwd').value = localStorage.getItem('rjh_pwd') || '';
}

function setAuthMode(mode) {
  state.authMode = mode;
  document.getElementById('tab-login').classList.toggle('active', mode === 'login');
  document.getElementById('tab-register').classList.toggle('active', mode === 'register');
  document.getElementById('row-cname').style.display = mode === 'register' ? 'flex' : 'none';
  document.getElementById('row-gender').style.display = mode === 'register' ? 'flex' : 'none';
  document.getElementById('btn-splash-start').textContent = mode === 'register' ? '註 冊 並 進 入 江 湖' : '登 入 江 湖';
  document.getElementById('pwd').autocomplete = mode === 'register' ? 'new-password' : 'current-password';
  hideLoginError();
}
function showLoginError(msg) {
  const el = document.getElementById('login-error');
  el.textContent = msg;
  el.style.display = 'block';
}
function hideLoginError() {
  const el = document.getElementById('login-error');
  el.textContent = '';
  el.style.display = 'none';
}
function showLoginScreen(msg) {
  document.getElementById('splash-screen').style.display = 'flex';
  const btn = document.getElementById('btn-splash-start');
  btn.disabled = false;
  setAuthMode(state.authMode);
  if (msg) showLoginError(msg);
}
// 登入/註冊失敗：停下、顯示伺服器訊息、回登入畫面可重試，不自動重連
function failAuth(msg) {
  if (state.authFailed) return;
  state.authFailed = true;
  state.authBusy = false;
  state.loggedIn = false;
  log('【登入失敗】' + msg, 'log-combat');
  setConn('登入失敗', false);
  if (state.ws) { const ws = state.ws; state.ws = null; try { ws.onclose = null; ws.close(); } catch (e) {} }
  state.mode = 'none';
  showLoginScreen(msg);
}

function setConn(text, ok) {
  const el = document.getElementById('conn-status');
  el.textContent = text;
  el.className = ok ? 'ok' : 'bad';
}

function log(text, cls = 'log-sys') {
  const box = document.getElementById('log-box');
  if (!text || !text.trim()) return;
  const div = document.createElement('div');
  div.className = cls;
  div.textContent = text.replace(/\s+$/, '');
  box.appendChild(div);
  while (box.children.length > 350) box.removeChild(box.firstChild);
  box.scrollTop = box.scrollHeight;
}

// 去除 ANSI 與 Telnet IAC 協商序列
function cleanStreamBytes(bytes) {
  const out = new Uint8Array(bytes.length);
  let j = 0, i = 0;
  while (i < bytes.length) {
    if (bytes[i] === 255) {
      if (i + 1 < bytes.length && bytes[i + 1] === 250) {
        // IAC SB ... IAC SE
        i += 2;
        while (i + 1 < bytes.length && !(bytes[i] === 255 && bytes[i + 1] === 240)) i++;
        i = Math.min(bytes.length, i + 2);
        continue;
      }
      i += Math.min(3, bytes.length - i);
      continue;
    }
    out[j++] = bytes[i++];
  }
  let text = new TextDecoder('utf-8').decode(out.subarray(0, j));
  // 去 ANSI
  text = text.replace(/\x1b\[[0-9;?]*[a-zA-Z]/g, '');
  return text;
}

function sendRaw(text) {
  if (state.ws && state.ws.readyState === WebSocket.OPEN) {
    state.ws.send(text + '\r\n');
  }
}

function sendCmd(cmd, silent = false) {
  cmd = (cmd || '').trim();
  if (!cmd) return;
  if (!silent) log('你：' + cmd, 'log-me');
  state.cmdHist.push(cmd);
  state.histIdx = state.cmdHist.length;
  if (/^perform/.test(cmd)) {
    renderSkillBanner(/sword|剑|劍/.test(cmd) ? 'sword_emei' : (/force|氣/.test(cmd) ? 'force_emei' : 'baseunarmed'));
    if (window.RJH3D) window.RJH3D.playEffect('skill');
  } else if (/^kill|^fight/.test(cmd) && window.RJH3D) {
    window.RJH3D.playEffect('fight');
  }

  if (state.mode === 'online') {
    sendRaw(cmd);
    // 主動預測更新
    setTimeout(() => {
      if (state.ws && state.ws.readyState === WebSocket.OPEN && !state.expect) {
        if (/^(go |north|south|east|west|up|down|rjh)/.test(cmd)) sendRaw('look');
        if (/^(kill|fight|perform)/.test(cmd)) { sendRaw('score'); }
      }
    }, 450);
  } else if (state.mode === 'demo') {
    handleDemoCommand(cmd);
  }
}

// ---------- ES2 自動登入狀態機 ----------
function handleOnlineText(text) {
  classifyAndLog(text);
  parseRoomAndStatus(text);

  state.lastBuf = (state.lastBuf || '') + text;
  if (state.lastBuf.length > 2000) state.lastBuf = state.lastBuf.slice(-2000);
  const lines = state.lastBuf.split(/\n/).map(s => s.trim()).filter(s => s.length > 0);
  const lastLine = lines.length ? lines[lines.length - 1] : '';

  // 若非提示行，重置重複抑制標記
  const isPromptish = /(名字|密码|密碼|郵件|邮件|角色|確定|确定)[：:?？]$/.test(lastLine) || lastLine.includes('(y/n)');
  if (!isPromptish) state.lastPromptKey = '';

  const sendOnce = (key, val) => {
    if (state.lastPromptKey === key) return;
    state.lastPromptKey = key;
    setTimeout(() => sendRaw(val), 80);
    state.lastBuf = ''; // 送出後清空累積，避免舊提示干擾
  };

  // 0. 伺服器明確失敗訊息（密碼錯誤等）：顯示並停下，不重連
  if (!state.loggedIn && /密碼錯誤|人物儲存擋出了一些問題|使用者已經太多了/.test(text)) {
    const line = text.split(/\n/).map(s => s.trim()).find(s => /密碼錯誤|儲存擋|使用者已經太多/.test(s)) || '登入失敗';
    failAuth(line + ' 請檢查帳號密碼後再試一次。');
    return;
  }
  // 1. 創角確認：只有註冊模式才確認建立；登入模式代表帳號不存在
  if (/創造一個新的人物/.test(lastLine) && lastLine.includes('(y/n)')) {
    state.sawCreateConfirm = true;
    if (state.authMode !== 'register') {
      sendRaw('n');
      failAuth('這個帳號尚未註冊。請改選上方「註冊帳號」，填中文名字後再建立人物。');
      return;
    }
    log('[系統] 正在建立新人物…', 'log-skill');
    sendOnce('create', 'y');
    return;
  }
  // 1b. 同帳號已在線上：取代舊連線
  if (/取而代之嗎/.test(lastLine) && lastLine.includes('(y/n)')) {
    sendOnce('relogin', 'y');
    return;
  }
  // 2. 英文 ID（用登入畫面輸入的帳號，不隨機產生）
  if (/英文名字[：:]$/.test(lastLine)) {
    sendOnce('ename', document.getElementById('acc-id').value.trim().toLowerCase());
    return;
  }
  // 3. 中文名（註冊時輸入的）
  if (/中文名字[：:]$/.test(lastLine)) {
    sendOnce('cname', document.getElementById('cname').value.trim());
    return;
  }
  // 4. 密碼：註冊卻直接被問登入密碼，代表帳號已存在
  if (/密碼|密码/.test(lastLine)) {
    if (state.authMode === 'register' && !state.sawCreateConfirm && /請輸入密碼/.test(lastLine)) {
      failAuth('這個帳號已經存在。請改選上方「登入遊戲」，用原密碼登入。');
      return;
    }
    if (/再輸入一次|再输入一次/.test(lastLine)) sendOnce('pwd2', document.getElementById('pwd').value);
    else if (/重新設定|重設您的密碼/.test(lastLine)) sendOnce('pwd3', document.getElementById('pwd').value);
    else sendOnce('pwd', document.getElementById('pwd').value);
    return;
  }
  // 5. Email
  if (/邮件地址|郵件地址/.test(lastLine)) {
    sendOnce('email', document.getElementById('acc-id').value.trim().toLowerCase() + '@renjianghu.local');
    return;
  }
  // 6. 性別（註冊畫面選的）
  if (/男性\(m\)|女性\(f\)/.test(lastLine) && /[？?]$/.test(lastLine)) {
    sendOnce('gender', document.getElementById('gender').value || 'm');
    return;
  }

  if (state.loggedIn) return;
  // 進世界判定放寬：lib 的 enter_world 可能中途出錯沒送房間提示，
  // 出現權限/重連/進世界訊息也算登入成功，之後送 rjh 回驛站
  if (text.includes('▲ ') || /(^|\n)\s*>\s*$/.test(text)
      || /目前權限：|重新連線完畢|連線進入這個世界|重新連線回到這個世界/.test(text)) {
    state.loggedIn = true;
    state.authBusy = false;
    state.lastPromptKey = '';
    state.lastBuf = '';
    document.getElementById('splash-screen').style.display = 'none';
    document.getElementById('whoami').textContent = document.getElementById('acc-id').value.trim().toLowerCase();
    setConn('已進入江湖', true);
    log('【系統】成功進入《人在江湖》世界！輸入 rjh 回驛站，點右側「江湖地圖」可傳送各派。', 'log-skill');
    setTimeout(() => sendRaw('rjh'), 200);
    setTimeout(() => sendRaw('look'), 550);
    setTimeout(() => sendRaw('score'), 900);
  }
}

function classifyAndLog(text) {
  const parts = text.split(/\n+/);
  for (let raw of parts) {
    const line = raw.trimEnd();
    if (!line.trim() || line.trim() === '>') continue;
    let cls = 'log-sys';
    if (line.includes('▲ ') || line.includes('出口')) cls = 'log-room';
    else if (/傷|擊中|攻|閃避|受創|招|血|死亡|昏倒/.test(line) && !line.includes('【')) cls = 'log-combat';
    else if (/內力|運功|絕技|掌|劍法|刀法|武功|氣功|療傷/.test(line)) cls = 'log-skill';
    if (/^你使一招/.test(line)) showBanner(line.trim());
    if (/擊中|傷|氣血翻湧|閃避|封住|刀|劍光|掌風/.test(line) && window.RJH3D) {
      window.RJH3D.playEffect(/療傷|暖流/.test(line) ? 'heal' : 'fight');
    }
    else if (/說道|喊道|說：|私聊|聊天|告訴你/.test(line)) cls = 'log-chat';
    log(line, cls);
  }
}

// 解析房間與狀態
function parseRoomAndStatus(text) {
  const lines = text.split(/\n/);
  let foundRoom = false;
  for (let i = 0; i < lines.length; i++) {
    const l = lines[i].trim();
    const mRoom = l.match(/^▲\s*(.+?)(?:\s*-\s*(\S+))?$/);
    if (mRoom) {
      state.room.name = mRoom[1].trim();
      state.room.path = mRoom[2] || '';
      state.room.exits = [];
      state.room.npcs = [];
      foundRoom = true;
      continue;
    }
    if (foundRoom) {
      // 收集 NPC：格式 名字(Id)
      const mNpc = l.match(/^(?:.*\s)?([^\s（(]{1,14})[（(]([A-Za-z][A-Za-z0-9_]*)[）)]\s*$/);
      if (mNpc) {
        const lowId = mNpc[2].toLowerCase();
        if (!['PLAYER', 'Room'].includes(mNpc[2])) {
          state.room.npcs.push({ name: mNpc[1], id: lowId });
        }
      }
    }
  }

  // 出口行（跨行合併文本一次處理）
  const exMatch = text.match(/(?:明顯的)?出口(?:是|有)\s*([^。\n]+)。?/);
  if (exMatch) {
    const tokens = exMatch[1].split(/、|\s+和\s+|\s+以及\s+|和|,/).map(s => s.trim()).filter(s => /^[a-z0-9_]+$/.test(s));
    state.room.exits = Array.from(new Set(tokens));
    refreshExitButtons();
  }

  if (foundRoom) {
    state.selectedNpc = null;
    document.getElementById('room-name').textContent = state.room.name || '江湖';
    renderNpcChips();
    if (window.gameScene) window.gameScene.updateGraph(state.room, state.selectedNpc);
    sync3DRoom(false);
  }

  // 狀態數值
  const hp = text.match(/氣\s*[：:]\s*(\d+)\s*\/\s*(\d+)/);
  const jg = text.match(/精\s*[：:]\s*(\d+)\s*\/\s*(\d+)/);
  const frc = text.match(/內力\s*[：:]\s*(\d+)\s*\/\s*(\d+)/);
  const exp = text.match(/實戰經驗[：:]\s*(\d+)/);
  const pot = text.match(/潛\s*能[：:]\s*(\d+)/);
  const nm = text.match(/▼\s*【[^】]*】[^\n\s]*\s+([^\s(]+)\s*\(/);
  if (hp) { state.stats.hp = +hp[1]; state.stats.maxhp = +hp[2]; }
  if (jg) { state.stats.jing = +jg[1]; state.stats.maxjing = +jg[2]; }
  if (frc) { state.stats.force = +frc[1]; state.stats.maxforce = +frc[2]; }
  if (exp) state.stats.exp = +exp[1];
  if (pot) state.stats.pot = +pot[1];
  if (nm) state.stats.name = nm[1];

  // 包裹解析：依據「你身上」或「包裹裡」後面的清單
  if (/你身上|你目前帶著|身上沒有任何東西|沒有什麼東西/.test(text)) {
    const block = text.split(/\n/).filter(l => l.trim() && !l.includes('▲') && !l.trim().startsWith('>') && !/你身上|你目前帶著/.test(l));
    state.invLines = block.map(s => s.trim()).filter(s => s.length < 80).slice(0, 30);
    renderInv();
  }
  refreshStatusUI();
}

function refreshStatusUI() {
  const s = state.stats;
  document.getElementById('pname').textContent = s.name;
  document.getElementById('bar-hp').style.width = Math.min(100, (s.hp / Math.max(1, s.maxhp)) * 100) + '%';
  document.getElementById('val-hp').textContent = `${s.hp}/${s.maxhp}`;
  document.getElementById('bar-jing').style.width = Math.min(100, (s.jing / Math.max(1, s.maxjing)) * 100) + '%';
  document.getElementById('val-jing').textContent = `${s.jing}/${s.maxjing}`;
  document.getElementById('bar-force').style.width = Math.min(100, (s.force / Math.max(1, s.maxforce)) * 100) + '%';
  document.getElementById('val-force').textContent = `${s.force}/${s.maxforce}`;
  document.getElementById('exp-line').textContent = `經驗：${s.exp}　潛能：${s.pot}`;
}

function refreshExitButtons() {
  const box = document.getElementById('exit-buttons');
  box.innerHTML = '';
  const exits = state.room.exits || [];
  if (!exits.length) {
    box.innerHTML = '<span style="color:#777;font-size:12px">暫無出口資料</span>';
    return;
  }
  exits.forEach(d => {
    const b = document.createElement('button');
    b.className = 'exit-btn';
    b.textContent = `${DIRS_CN[d] || d} (${d})`;
    b.onclick = () => doGo(d);
    box.appendChild(b);
  });
}

function doGo(dir) {
  if (state.mode === 'online') sendCmd('go ' + dir);
  else if (state.mode === 'demo') handleDemoCommand(dir);
  else sendCmd('go ' + dir);
}

function renderNpcChips() {
  const box = document.getElementById('npc-chips');
  box.innerHTML = '';
  (state.room.npcs || []).forEach(npc => {
    const b = document.createElement('button');
    b.className = 'npc-chip' + (state.selectedNpc && state.selectedNpc.id === npc.id ? ' selected' : '');
    b.textContent = npc.name;
    b.onclick = () => {
      selectNpc3D(npc);
    };
    box.appendChild(b);
  });
}

function renderInv() {
  const box = document.getElementById('inv-list');
  box.innerHTML = '';
  if (!state.invLines.length) {
    box.innerHTML = '<div style="color:#777;font-size:12px">背包空空如也，或點擊上方「刷新包裹」。</div>';
    return;
  }
  state.invLines.forEach(line => {
    const item = document.createElement('div');
    item.className = 'list-item';
    const span = document.createElement('span');
    span.textContent = line.slice(0, 22);
    item.appendChild(span);
    const mId = line.match(/\(([a-z0-9_]+)\)/);
    const key = mId ? mId[1] : line.split(/\s+/)[0];
    const b1 = document.createElement('button');
    b1.textContent = '裝/用';
    b1.onclick = () => sendCmd('wield ' + key) || sendCmd('wear ' + key);
    item.appendChild(b1);
    box.appendChild(item);
  });
}

// ---------- WebSocket 連線 ----------
function connectOnline() {
  const acc = document.getElementById('acc-id').value.trim().toLowerCase();
  const pwd = document.getElementById('pwd').value;
  const cname = document.getElementById('cname').value.trim();
  if (!/^[a-z]{3,12}$/.test(acc)) { showLoginError('帳號請填 3-12 個小寫英文字母（英文名字）。'); return; }
  if (pwd.length < 5) { showLoginError('密碼至少要 5 個字元。'); return; }
  if (state.authMode === 'register' && !/^[\u4e00-\u9fff]{2,6}$/.test(cname)) {
    showLoginError('註冊請填中文名字（2-6 個中文字），或按「隨機」產生。'); return;
  }
  hideLoginError();
  document.getElementById('acc-id').value = acc;
  localStorage.setItem('rjh_acc', acc);
  if (document.getElementById('remember-pwd').checked) {
    localStorage.setItem('rjh_remember_pwd', '1');
    localStorage.setItem('rjh_pwd', pwd);
  } else {
    localStorage.removeItem('rjh_remember_pwd');
    localStorage.removeItem('rjh_pwd');
  }
  stopDemo();
  const url = document.getElementById('server-url').value.trim() || 'ws://127.0.0.1:8888';
  if (state.ws) { try { state.ws.onclose = null; state.ws.close(); } catch (e) {} }

  state.loggedIn = false;
  state.authBusy = true;
  state.authFailed = false;
  state.sawCreateConfirm = false;
  state.lastBuf = '';
  state.lastPromptKey = '';
  document.getElementById('btn-splash-start').disabled = true;
  setConn('連線中…', false);
  log(`【系統】正在連接 ${url}，${state.authMode === 'register' ? '註冊' : '登入'}帳號 ${acc}…`, 'log-skill');

  let ws;
  try {
    ws = new WebSocket(url, ['binary']);
  } catch (e) {
    log('連線失敗：' + e.message, 'log-combat');
    return;
  }
  ws.binaryType = 'arraybuffer';
  state.ws = ws;
  state.mode = 'online';

  ws.onopen = () => {
    setConn('已連線·登入中', true);
    log('【系統】已連上伺服器，正在' + (state.authMode === 'register' ? '建立人物' : '登入') + '…', 'log-skill');
  };
  ws.onmessage = async (ev) => {
    let text = '';
    if (ev.data instanceof ArrayBuffer) {
      text = cleanStreamBytes(new Uint8Array(ev.data));
    } else if (ev.data instanceof Blob) {
      const buf = await ev.data.arrayBuffer();
      text = cleanStreamBytes(new Uint8Array(buf));
    } else {
      text = String(ev.data);
    }
    if (!text) return;
    handleOnlineText(text);
  };
  ws.onerror = () => {
    if (!state.loggedIn) failAuth('連不上伺服器，請確認伺服器已啟動、地址正確，或改用「單機模式」。');
  };
  ws.onclose = () => {
    if (state.ws !== ws) return;
    state.ws = null;
    setConn('已斷線', false);
    if (!state.loggedIn && state.authBusy && !state.authFailed) {
      failAuth('連線在登入完成前被關閉，請再試一次。');
    } else if (state.mode === 'online') {
      log('【系統】與伺服器的連線已關閉。可按上方「登出/換帳號」重新登入。', 'log-combat');
    }
  };
}

// ---------- 單機演示世界 ----------
const DEMO_WORLD = {
  hub: { name: '江湖驛站', desc: '這裡是江湖驛站，南來北往的俠客在此歇腳。石碑上刻著通往各派的路線。', exits: { north: 'emei', west: 'sl', east: 'wd', south: 'city' }, npcs: [{ name: '驛站老闆', id: 'boss' }, { name: '小乞兒', id: 'beggar' }] },
  emei: { name: '峨嵋金頂', desc: '雲海翻騰，山風凜冽。郭襄掌門正站在金頂之上遠眺群山。', exits: { south: 'hub', up: 'emei_top' }, npcs: [{ name: '郭襄', id: 'guoxiang' }, { name: '峨眉弟子', id: 'disciple' }] },
  emei_top: { name: '萬佛頂絕崖', desc: '捨身崖下萬丈深淵，金剛般若經的石刻隱約可見。', exits: { down: 'emei' }, npcs: [{ name: '隱居高僧', id: 'monk' }] },
  sl: { name: '少林寺山門', desc: '千年古剎，松柏森森，山門前兩尊石獅威嚴肅穆。', exits: { east: 'hub', north: 'shidian' }, npcs: [{ name: '少林方丈', id: 'fangzhang' }, { name: '羅漢堂武僧', id: 'luohan' }] },
  shidian: { name: '羅漢堂', desc: '十八尊銅人列陣而立，木人巷深處傳來拳腳破風之聲。', exits: { south: 'sl' }, npcs: [{ name: '木人銅人', id: 'tongren' }] },
  wd: { name: '武當紫霄宮', desc: '紫霄真武大帝金身莊嚴，道袍弟子正在練習太極劍。', exits: { west: 'hub' }, npcs: [{ name: '張三丰', id: 'zhangsanfeng' }, { name: '武當道長', id: 'daozhang' }] },
  city: { name: '成都鬧市', desc: '茶樓酒肆林立，叫賣聲不絕於耳，暗藏幾名蒙面歹徒。', exits: { north: 'hub' }, npcs: [{ name: '蒙面歹徒', id: 'bandit' }, { name: '酒店掌櫃', id: 'keeper' }] }
};

function startDemo() {
  stopDemo();
  if (state.ws) { try { state.ws.onclose = null; state.ws.close(); } catch (e) {} state.ws = null; }
  state.mode = 'demo';
  state.loggedIn = true;
  state.demoPos = 'hub';
  document.getElementById('splash-screen').style.display = 'none';
  state.stats = { hp: 180, maxhp: 180, jing: 120, maxjing: 120, force: 100, maxforce: 100, exp: 50, pot: 500, name: document.getElementById('cname').value.trim() || '少俠' };
  state.room = { ...DEMO_WORLD.hub, exits: Object.keys(DEMO_WORLD.hub.exits), npcs: [...DEMO_WORLD.hub.npcs] };
  document.getElementById('room-name').textContent = state.room.name;
  setConn('單機模式', true);
  log('【系統】已進入單機模式（內建峨嵋、少林、武當、成都地圖與 NPC，斷網也能玩）。', 'log-skill');
  renderDemoRoom();
}

function stopDemo() {
  state.mode = state.mode === 'demo' ? 'none' : state.mode;
  if (state.combatTimer) { clearInterval(state.combatTimer); state.combatTimer = null; }
}

function renderDemoRoom(extra) {
  const d = DEMO_WORLD[state.demoPos];
  document.getElementById('room-name').textContent = d.name;
  log(`▲ ${d.name}\n${d.desc}\n這裡的出口有：${Object.keys(d.exits).map(k => `${DIRS_CN[k] || k}(${k})`).join('、')}\n在場人物：${d.npcs.map(n => `${n.name}(${n.id})`).join('、')}`, 'log-room');
  state.room = { name: d.name, desc: d.desc, exits: Object.keys(d.exits), npcs: d.npcs.map(x => ({ ...x })), _map: d.exits };
  renderNpcChips();
  refreshExitButtons();
  refreshStatusUI();
  if (window.gameScene) {
    window.gameScene.updateGraph(state.room, state.selectedNpc);
    if (extra) window.gameScene.spawnFx(extra);
  }
  lastRoomKey3D = '';
  sync3DRoom(true);
  if (extra && window.RJH3D) window.RJH3D.playEffect(extra === 'heal' ? 'heal' : 'skill');
}

function handleDemoCommand(cmd) {
  const low = cmd.toLowerCase();
  const goMatch = low.match(/^(?:go\s+)?(north|south|east|west|up|down|enter|out|n|s|e|w)$/);
  if (goMatch) {
    const alias = { n: 'north', s: 'south', e: 'east', w: 'west' };
    const dir = alias[goMatch[1]] || goMatch[1];
    const dest = DEMO_WORLD[state.demoPos].exits[dir];
    if (dest) { state.demoPos = dest; renderDemoRoom(); }
    else log('那個方向沒有出路。');
    return;
  }
  if (low === 'look' || low === 'l') { renderDemoRoom(); return; }
  if (low === 'rjh' || low.startsWith('rjh go')) {
    const mapCode = { em: 'emei', sl: 'sl', wd: 'wd', hs: 'wd', gb: 'city' };
    const parts = low.split(/\s+/);
    const code = parts[parts.length - 1];
    state.demoPos = parts.length === 1 ? 'hub' : (mapCode[code] || 'hub');
    renderDemoRoom();
    return;
  }
  if (low === 'score' || low === 's') {
    const s = state.stats;
    log(`【少俠狀態】氣血 ${s.hp}/${s.maxhp}　精力 ${s.jing}/${s.maxjing}　內力 ${s.force}/${s.maxforce}\n實戰經驗：${s.exp}　潛能：${s.pot}`, 'log-skill');
    return;
  }
  if (low === 'skills') { log('你的武功：基本劍法(15)、基本內功(15)、基本拳腳(15)、基本輕功(15)', 'log-skill'); return; }
  if (low === 'inventory' || low === 'i') {
    state.invLines = ['長劍(changjian) - 已裝備', '鐵甲(tiejia) - 已穿戴', '峨眉劍譜(Force_Emei_book)', '大補丹(anlife01) x3'];
    renderInv();
    log('你身上背著：長劍、鐵甲、峨眉劍譜、大補丹數枚。');
    return;
  }
  if (low === 'rjhheal') {
    state.stats.hp = Math.min(state.stats.maxhp, state.stats.hp + 50);
    state.stats.force = Math.max(0, state.stats.force - 5);
    refreshStatusUI();
    renderDemoRoom('heal');
    return;
  }
  if (low.startsWith('perform')) {
    state.stats.force = Math.max(0, state.stats.force - 8);
    refreshStatusUI();
    log('你運起內力，一招絕妙劍式破空而出，寒光四射！', 'log-skill');
    renderDemoRoom('skill');
    return;
  }
  if (low.startsWith('kill') || low.startsWith('fight')) {
    log('你拔劍出鞘，向對手攻去！', 'log-combat');
    state.stats.exp += 12;
    state.stats.pot += 10;
    refreshStatusUI();
    renderDemoRoom('fight');
    if (!state.combatTimer) {
      state.combatTimer = setInterval(() => {
        if (state.mode !== 'demo') { clearInterval(state.combatTimer); state.combatTimer = null; return; }
        state.stats.hp = Math.min(state.stats.maxhp, state.stats.hp + 2);
        refreshStatusUI();
      }, 3000);
    }
    return;
  }
  log(`（單機模式）執行了「${cmd}」，可嘗試 look、go north、kill bandit、perform sword.attack、rjhheal。`);
}

// ---------- Phaser 3 場景：動態房間拓樸圖 ----------
class JianghuScene extends Phaser.Scene {
  constructor() { super('JianghuScene'); this.nodes = []; this.fxGroup = null; }
  create() {
    this.fxGroup = this.add.graphics();
    this.layerG = this.add.graphics();
    this.labelGroup = this.add.container(0, 0);
    this.currentRoom = null;
    this.drawEmptyBg();
    if (state.room && state.room.name) this.updateGraph(state.room);
  }
  drawEmptyBg() {
    const w = this.scale.width, h = this.scale.height;
    const g = this.add.graphics();
    g.fillStyle(0x111522, 1).fillRect(0, 0, w, h);
    g.lineStyle(1, 0x1c2338, 1);
    for (let x = 0; x < w; x += 40) g.lineBetween(x, 0, x, h);
    for (let y = 0; y < h; y += 40) g.lineBetween(0, y, w, y);
    this.bg = g;
    this.bg.setDepth(-10);
  }
  updateGraph(room, selectedNpc) {
    this.labelGroup.removeAll(true);
    this.layerG.clear();
    const w = this.scale.width, h = this.scale.height;
    const cx = w * 0.5, cy = h * 0.56;
    const r = Math.min(w, h) * 0.30;

    // 連線與出口節點
    const exits = room.exits || [];
    const dirAngles = { north: -Math.PI / 2, south: Math.PI / 2, west: Math.PI, east: 0, northeast: -Math.PI / 4, northwest: -3 * Math.PI / 4, southeast: Math.PI / 4, southwest: 3 * Math.PI / 4, up: -1.2, down: 1.2, enter: -0.3, out: 2.8 };
    const usedAngles = [];
    exits.slice(0, 14).forEach((d, idx) => {
      let ang = dirAngles[d];
      if (ang === undefined) ang = -Math.PI / 2 + ((idx + 1) * 2 * Math.PI) / Math.max(4, exits.length);
      while (usedAngles.some(a => Math.abs(a - ang) < 0.3)) ang += 0.4;
      usedAngles.push(ang);
      const nx = cx + Math.cos(ang) * (r + 30);
      const ny = cy + Math.sin(ang) * (r * 0.85);
      this.layerG.lineStyle(2, 0x3b4f80, 0.9).lineBetween(cx, cy, nx, ny);
      const gNode = this.add.graphics();
      gNode.fillStyle(0x223056, 1).fillRoundedRect(nx - 34, ny - 15, 68, 30, 8);
      gNode.lineStyle(1.5, 0x6c8de0, 1).strokeRoundedRect(nx - 34, ny - 15, 68, 30, 8);
      const tx = this.add.text(nx, ny, DIRS_CN[d] || d.slice(0, 5), { fontFamily: 'sans-serif', fontSize: '12px', color: '#d5e3ff' }).setOrigin(0.5);
      gNode.setInteractive(new Phaser.Geom.Rectangle(nx, ny, 68, 30), Phaser.Geom.Rectangle.Contains);
      gNode.on('pointerdown', () => doGo(d));
      this.labelGroup.add([gNode, tx]);
    });

    // 中央房間光暈
    this.layerG.fillStyle(0x1e3a2f, 0.85).fillCircle(cx, cy, 46);
    this.layerG.lineStyle(2, 0xf5c76a, 0.95).strokeCircle(cx, cy, 46);
    const centerLabel = this.add.text(cx, cy, (room.name || '江湖').slice(0, 5), { fontFamily: 'sans-serif', fontSize: '13px', color: '#ffe39c', fontStyle: 'bold' }).setOrigin(0.5);
    this.labelGroup.add(centerLabel);

    // NPC 節點
    (room.npcs || []).slice(0, 8).forEach((npc, i) => {
      const nx = cx - ((Math.min(room.npcs.length, 8) - 1) * 42) + i * 84;
      const ny = cy + 86 + (i % 2) * 20;
      const isSel = selectedNpc && selectedNpc.id === npc.id;
      const ng = this.add.graphics();
      ng.fillStyle(isSel ? 0x8a2e2e : 0x2f3d2b, 1).fillCircle(nx, ny, 22);
      ng.lineStyle(2, isSel ? 0xff7777 : 0x8fd18a, 1).strokeCircle(nx, ny, 22);
      const nt = this.add.text(nx, ny + 30, npc.name.slice(0, 5), { fontFamily: 'sans-serif', fontSize: '11px', color: isSel ? '#ffb3b3' : '#cdeec7' }).setOrigin(0.5);
      ng.setInteractive(new Phaser.Geom.Circle(nx, ny, 24), Phaser.Geom.Circle.Contains);
      ng.on('pointerdown', () => {
        state.selectedNpc = npc;
        document.getElementById('sel-npc').textContent = `${npc.name} (${npc.id})`;
        renderNpcChips();
        this.updateGraph(state.room, state.selectedNpc);
      });
      this.labelGroup.add([ng, nt]);
    });
  }
  spawnFx(kind) {
    const w = this.scale.width, h = this.scale.height;
    const cx = w * 0.5, cy = h * 0.56;
    const color = kind === 'heal' ? 0x55ff88 : (kind === 'skill' ? 0x66ddff : 0xff5566);
    const c = this.add.circle(cx, cy, 20, color, 0.6);
    this.tweens.add({ targets: c, scale: 4.5, alpha: 0, duration: 700, onComplete: () => c.destroy() });
  }
  flashNpc() { this.spawnFx('fight'); }
}

// ---------- UI 綁定 ----------
function bindUI() {
  document.getElementById('btn-demo').onclick = () => { AudioMgr.unlock(); startDemo(); };
  document.getElementById('btn-splash-demo').onclick = () => { AudioMgr.unlock(); startDemo(); };
  document.getElementById('tab-login').onclick = () => setAuthMode('login');
  document.getElementById('tab-register').onclick = () => setAuthMode('register');
  document.getElementById('btn-rand-cname').onclick = () => {
    document.getElementById('cname').value = CNAME_POOL[Math.floor(Math.random() * CNAME_POOL.length)];
  };
  document.getElementById('btn-splash-start').onclick = () => {
    AudioMgr.unlock();
    connectOnline();
  };
  ['acc-id', 'pwd', 'cname'].forEach(id => {
    document.getElementById(id).addEventListener('keydown', (e) => {
      if (e.key === 'Enter') { AudioMgr.unlock(); connectOnline(); }
    });
  });
  document.getElementById('btn-logout').onclick = () => {
    if (state.mode === 'online' && state.ws) { try { sendRaw('quit'); } catch (e) {} }
    setTimeout(() => {
      if (state.ws) { try { state.ws.onclose = null; state.ws.close(); } catch (e) {} state.ws = null; }
      state.mode = 'none';
      state.loggedIn = false;
      state.authBusy = false;
      setConn('未連線', false);
      showLoginScreen('');
    }, 250);
  };
  setAuthMode('login');
  // 首次任意點擊也解鎖瀏覽器音訊
  document.body.addEventListener('pointerdown', () => AudioMgr.unlock(), { once: true });

  document.getElementById('btn-view-toggle').onclick = (e) => {
    const v = document.getElementById('view3d');
    const hidden = v.style.display === 'none';
    v.style.display = hidden ? 'block' : 'none';
    document.getElementById('phaser-holder').style.visibility = hidden ? 'hidden' : 'visible';
    e.target.textContent = hidden ? '2D圖' : '3D景';
  };
  document.getElementById('btn-night').onclick = (e) => {
    if (window.RJH3D) e.target.textContent = window.RJH3D.toggleNight() ? '晝景' : '夜景';
  };
  document.getElementById('btn-music').onclick = (e) => { AudioMgr.unlock(); e.target.textContent = '音樂:' + (AudioMgr.toggleMusic() ? '開' : '關'); };
  document.getElementById('btn-sfx').onclick = (e) => { AudioMgr.unlock(); e.target.textContent = '音效:' + (AudioMgr.toggleSfx() ? '開' : '關'); };

  const input = document.getElementById('cmd-input');
  document.getElementById('btn-send').onclick = () => { sendCmd(input.value); input.value = ''; };
  input.addEventListener('keydown', (e) => {
    if (e.key === 'Enter') { sendCmd(input.value); input.value = ''; }
    else if (e.key === 'ArrowUp' && state.cmdHist.length) {
      state.histIdx = Math.max(0, state.histIdx - 1);
      input.value = state.cmdHist[state.histIdx] || '';
      e.preventDefault();
    } else if (e.key === 'ArrowDown') {
      state.histIdx = Math.min(state.cmdHist.length, state.histIdx + 1);
      input.value = state.cmdHist[state.histIdx] || '';
      e.preventDefault();
    }
  });

  document.querySelectorAll('[data-cmd]').forEach(btn => {
    btn.addEventListener('click', () => sendCmd(btn.getAttribute('data-cmd')));
  });
  document.querySelectorAll('[data-go]').forEach(btn => {
    btn.addEventListener('click', () => doGo(btn.getAttribute('data-go')));
  });
  document.getElementById('btn-look').onclick = () => sendCmd('look');

  // 分頁
  document.querySelectorAll('#tabs button').forEach(btn => {
    btn.addEventListener('click', () => {
      document.querySelectorAll('#tabs button').forEach(b => b.classList.remove('active'));
      document.querySelectorAll('.tab-pane').forEach(p => p.classList.remove('active'));
      btn.classList.add('active');
      document.getElementById('tab-' + btn.dataset.tab).classList.add('active');
    });
  });

  // 江湖地圖格
  const ag = document.getElementById('area-grid');
  AREAS.forEach(([code, name, sub]) => {
    const b = document.createElement('button');
    b.innerHTML = `<b>${name}</b><br><span style="font-size:10px;color:#b6c2e6">${sub}</span>`;
    b.onclick = () => sendCmd('rjh go ' + code);
    ag.appendChild(b);
  });

  // NPC 動作
  const npcId = () => state.selectedNpc ? state.selectedNpc.id : '';
  document.getElementById('btn-npc-talk').onclick = () => {
    if (!state.selectedNpc) { log('請先選擇一個人物。'); return; }
    const q = OrigData.npcMsg[(state.selectedNpc.id || '').toLowerCase()];
    if (q) { document.getElementById('npc-dialog').textContent = q; showBanner(q); AudioMgr.msgSound(); }
    if (state.mode === 'online') sendCmd('look ' + state.selectedNpc.id);
  };
  document.getElementById('btn-npc-look').onclick = () => { if (npcId()) sendCmd('look ' + npcId()); else log('請先選擇一個人物。'); };
  document.getElementById('btn-npc-app').onclick = () => { if (npcId()) sendCmd('apprentice ' + npcId()); else log('請先選擇一個人物。'); };
  document.getElementById('btn-npc-fight').onclick = () => { if (npcId()) sendCmd('fight ' + npcId()); else log('請先選擇一個人物。'); };
  const bk=document.getElementById('btn-npc-kill'); if(bk) bk.onclick = () => { if (npcId()) sendCmd('kill ' + npcId()); else log('請先選擇一個人物。'); };
  document.getElementById('btn-learn-cur').onclick = () => {
    const s = document.getElementById('learn-skill').value.trim();
    if (!npcId()) { log('請先點選在場的師父 NPC。'); return; }
    sendCmd('rjhlearn ' + s + ' from ' + npcId() + ' 5');
    sendCmd('learn ' + s + ' from ' + npcId());
  };
  document.getElementById('btn-perf-go').onclick = () => sendCmd('perform ' + document.getElementById('perf-input').value.trim());

  // 快捷鍵
  const quickMap = {
    F1: 'rjhheal', F2: 'look', F3: 'skills', F4: 'go north', F5: 'go south',
    F6: 'go east', F7: 'go west', F8: 'look', F9: 'inventory', F10: 'score', F12: 'halt'
  };
  window.addEventListener('keydown', (e) => {
    if (document.activeElement === input || e.target.tagName === 'INPUT') return;
    if (quickMap[e.key]) { e.preventDefault(); sendCmd(quickMap[e.key]); }
  });
}

window.RJHAudio = AudioMgr;
window.RJHState = state;
window.RJHDoCmd = sendCmd;

// ---------- 啟動 ----------
window.addEventListener('load', () => {
  bindUI();
  // 若由 FluffOS 的 websocket 端口直接提供本頁，自動使用同源 WebSocket
  const urlInput = document.getElementById('server-url');
  if (urlInput && urlInput.dataset.auto === '1' && location.port === '8888') {
    urlInput.value = (location.protocol === 'https:' ? 'wss://' : 'ws://') + location.host;
  }
  document.addEventListener('click', (e) => {
    if (e.target.tagName === 'BUTTON') AudioMgr.playSfx('click');
  });
  const tryInit3D = () => {
    if (window.RJH3D || !window.RJH3DInit) return;
    try {
      window.RJH3DInit('view3d', { onSelectNpc: selectNpc3D, onRoomLoaded: (room) => { AudioMgr.msgSound(); } });
      if (window.RJH3D) window.RJH3D.updateRoom(state.room || { name: '江湖驛站' });
    } catch (err) {
      console.error('3D 初始化失敗', err);
    }
  };
  window.addEventListener('rjh3d-ready', tryInit3D);
  tryInit3D();
  setTimeout(tryInit3D, 300);
  log('歡迎來到《人在江湖》復刻版！請在登入畫面選「登入遊戲」或「註冊帳號」。', 'log-skill');
  log('小提示：右側「江湖地圖」可一鍵傳送至峨嵋、少林、武當、華山等 16 個區域；未開服可點「單機模式」。', 'log-sys');

  const canvasWrap = document.getElementById('phaser-holder');
  window.gameScene = null;
  const config = {
    type: Phaser.CANVAS,
    parent: 'phaser-holder',
    width: canvasWrap.clientWidth || 800,
    height: canvasWrap.clientHeight || 400,
    backgroundColor: '#111522',
    scene: [JianghuScene],
    scale: { mode: Phaser.Scale.RESIZE, autoCenter: Phaser.Scale.CENTER_BOTH }
  };
  const game = new Phaser.Game(config);
  game.events.on('ready', () => {
    window.gameScene = game.scene.getScene('JianghuScene');
  });
});
})();
