// world3d.js — 原版《人在江湖》3D 場景渲染器（Three.js + 原版 .x 模型 + 原版 BMP 貼圖）
import * as THREE from 'three';
import { GLTFLoader } from './lib/loaders/GLTFLoader.js';

const manifestPromise = fetch('assets/manifest.json').then(r => r.json());

function findManifestNpc(manifest, npc) {
  if (!manifest || !npc) return null;
  const id = (npc.id || '').toLowerCase();
  if (id && manifest.npcs && manifest.npcs[id] && manifest.npcs[id].model) return manifest.npcs[id];
  if (manifest.npcs) {
    for (const k in manifest.npcs) {
      const n = manifest.npcs[k];
      if (n.name === npc.name && n.model) return n;
    }
  }
  return null;
}

function findManifestRoom(manifest, room) {
  if (!manifest || !room) return null;
  // 優先以 ES2 房間路徑最後一段（檔名 = 原始英文名）比對
  const pathLast = (room.path || '').split('/').pop().toLowerCase();
  if (manifest.rooms) {
    for (const key in manifest.rooms) {
      if (key.toLowerCase() === pathLast) return manifest.rooms[key];
    }
    for (const key in manifest.rooms) {
      const r = manifest.rooms[key];
      if (r.name === room.name) return r;
    }
  }
  return null;
}

function makeTextSprite(text, color = '#ffe28a') {
  const canvas = document.createElement('canvas');
  canvas.width = 512;
  canvas.height = 128;
  const ctx = canvas.getContext('2d');
  ctx.clearRect(0, 0, 512, 128);
  ctx.font = 'bold 52px "PingFang TC","Microsoft JhengHei",sans-serif';
  ctx.textAlign = 'center';
  ctx.textBaseline = 'middle';
  ctx.lineWidth = 8;
  ctx.strokeStyle = 'rgba(0,0,0,0.85)';
  ctx.strokeText(text, 256, 64);
  ctx.fillStyle = color;
  ctx.fillText(text, 256, 64);
  const tex = new THREE.CanvasTexture(canvas);
  const mat = new THREE.SpriteMaterial({ map: tex, depthTest: false, transparent: true });
  const sp = new THREE.Sprite(mat);
  sp.scale.set(3.2, 0.8, 1);
  return sp;
}

class World3D {
  constructor(container) {
    this.container = container;
    this.scene = new THREE.Scene();
    this.scene.background = new THREE.Color(0x9ec4e6);
    this.scene.fog = new THREE.Fog(0x9ec4e6, 40, 140);
    this.camera = new THREE.PerspectiveCamera(42, 16 / 9, 0.2, 600);
    this.renderer = new THREE.WebGLRenderer({ antialias: true, alpha: false });
    this.renderer.setPixelRatio(Math.min(window.devicePixelRatio || 1, 2));
    this.renderer.outputColorSpace = THREE.SRGBColorSpace;
    container.appendChild(this.renderer.domElement);

    this.hemi = new THREE.HemisphereLight(0xffffff, 0x556644, 1.15);
    this.scene.add(this.hemi);
    this.sun = new THREE.DirectionalLight(0xfff3d6, 1.8);
    this.sun.position.set(18, 30, 12);
    this.scene.add(this.sun);
    this.fxLight = new THREE.PointLight(0xff8844, 0, 30);
    this.scene.add(this.fxLight);

    this.roomGroup = new THREE.Group();
    this.scene.add(this.roomGroup);
    this.npcGroup = new THREE.Group();
    this.scene.add(this.npcGroup);
    this.fxGroup = new THREE.Group();
    this.scene.add(this.fxGroup);

    this.loader = new GLTFLoader();
    this.cache = new Map();
    this.texLoader = new THREE.TextureLoader();
    this.orbit = { theta: 0.78, phi: 1.05, radius: 18, target: new THREE.Vector3(0, 1, 0) };
    this.drag = null;
    this.raycaster = new THREE.Raycaster();
    this.pointer = new THREE.Vector2();
    this.fxList = [];
    this.night = false;
    this.onSelectNpc = null;
    this.onRoomLoaded = null;
    this.currentPath = '';
    this.loadToken = 0;

    this.setupTerrain();
    this.setupInput();
    this.resize();
    const ro = new ResizeObserver(() => this.resize());
    ro.observe(container);

    this.clock = new THREE.Clock();
    this.animate = this.animate.bind(this);
    requestAnimationFrame(this.animate);
  }

  setupTerrain() {
    const loader = this.texLoader;
    const grass = loader.load('assets/textures/cao.png');
    grass.colorSpace = THREE.SRGBColorSpace;
    grass.wrapS = grass.wrapT = THREE.RepeatWrapping;
    grass.repeat.set(60, 60);
    this.groundMat = new THREE.MeshLambertMaterial({ map: grass });
    this.ground = new THREE.Mesh(new THREE.CircleGeometry(180, 64), this.groundMat);
    this.ground.rotation.x = -Math.PI / 2;
    this.ground.position.y = -0.04;
    this.scene.add(this.ground);

    // 背景遠山環（用原版岩石/土牆貼圖點綴）
    const stone = loader.load('assets/textures/sui.png');
    stone.colorSpace = THREE.SRGBColorSpace;
    stone.wrapS = stone.wrapT = THREE.RepeatWrapping;
    stone.repeat.set(3, 1);
    const ringGeo = new THREE.CylinderGeometry(120, 150, 28, 48, 1, true);
    const ringMat = new THREE.MeshLambertMaterial({ map: stone, side: THREE.BackSide, color: 0x8ea889 });
    this.hills = new THREE.Mesh(ringGeo, ringMat);
    this.hills.position.y = 10;
    this.scene.add(this.hills);
  }

  setupInput() {
    const el = this.renderer.domElement;
    el.style.touchAction = 'none';
    el.addEventListener('pointerdown', (e) => {
      this.drag = { x: e.clientX, y: e.clientY, moved: 0, t: Date.now() };
      el.setPointerCapture(e.pointerId);
    });
    el.addEventListener('pointermove', (e) => {
      if (!this.drag) return;
      const dx = e.clientX - this.drag.x;
      const dy = e.clientY - this.drag.y;
      this.drag.moved += Math.abs(dx) + Math.abs(dy);
      this.drag.x = e.clientX;
      this.drag.y = e.clientY;
      this.orbit.theta -= dx * 0.007;
      this.orbit.phi = Math.max(0.2, Math.min(1.45, this.orbit.phi - dy * 0.006));
    });
    const endPointer = (e) => {
      if (this.drag && this.drag.moved < 10) this.pick(e);
      this.drag = null;
    };
    el.addEventListener('pointerup', endPointer);
    el.addEventListener('wheel', (e) => {
      e.preventDefault();
      this.orbit.radius = Math.max(5, Math.min(120, this.orbit.radius * (1 + e.deltaY * 0.001)));
    }, { passive: false });
  }

  pick(e) {
    const rect = this.renderer.domElement.getBoundingClientRect();
    this.pointer.x = ((e.clientX - rect.left) / rect.width) * 2 - 1;
    this.pointer.y = -((e.clientY - rect.top) / rect.height) * 2 + 1;
    this.raycaster.setFromCamera(this.pointer, this.camera);
    const hits = this.raycaster.intersectObjects(this.npcGroup.children, true);
    for (const h of hits) {
      let obj = h.object;
      while (obj && !obj.userData.npcRef) obj = obj.parent;
      if (obj && obj.userData.npcRef && this.onSelectNpc) {
        this.onSelectNpc(obj.userData.npcRef);
        return;
      }
    }
  }

  resize() {
    const w = this.container.clientWidth || 600;
    const h = this.container.clientHeight || 400;
    this.camera.aspect = w / h;
    this.camera.updateProjectionMatrix();
    this.renderer.setSize(w, h, false);
  }

  async loadCached(url) {
    if (this.cache.has(url)) return this.cache.get(url);
    const p = this.loader.loadAsync(url).catch(e => {
      console.warn('GLB 載入失敗', url, e);
      return null;
    });
    this.cache.set(url, p);
    return p;
  }

  async updateRoom(room) {
    if (!this.scene) return;
    this.currentPath = room.path || '';
    const token = ++this.loadToken;
    const manifest = await manifestPromise;
    let rmInfo = findManifestRoom(manifest, room);
    // 驛站中樞無原模型時，用長安中央廣場模型呈現
    if (!rmInfo && (room.name || '').includes('驛站')) {
      rmInfo = manifest.rooms['ca_gc'] || manifest.rooms['em_ztpo'];
    }
    if (token !== this.loadToken) return;

    // 清除舊房間與舊 NPC
    this.clearGroup(this.roomGroup);
    this.clearGroup(this.npcGroup);
    this.currentRoomRadius = 12;

    if (rmInfo && rmInfo.model) {
      const gltf = await this.loadCached(rmInfo.model);
      if (token !== this.loadToken) return;
      if (gltf) {
        const model = gltf.scene.clone(true);
        model.traverse(o => {
          if (o.isMesh && o.material) {
            o.castShadow = false;
            o.receiveShadow = true;
          }
        });
        const box = new THREE.Box3().setFromObject(model);
        const size = box.getSize(new THREE.Vector3());
        const center = box.getCenter(new THREE.Vector3());
        model.position.set(-center.x, -box.min.y, -center.z);
        const wrapper = new THREE.Group();
        wrapper.add(model);
        this.roomGroup.add(wrapper);

        const span = Math.max(size.x, size.z, 6);
        this.roomSpan = span;
        this.orbit.radius = span * 1.15;
        this.orbit.target.set(0, Math.max(1.2, size.y * 0.4), 0);
        this.ground.scale.setScalar(Math.max(1, span / 14));
        this.ground.position.y = -0.05;
        if (room.name) this.applyAreaAtmosphere(rmInfo, room);
      }
    } else {
      // 沒有模型時用原版貼圖搭一座庭院
      this.buildFallbackCourtyard(manifest);
    }

    // 載入在場 NPC 的原版人物模型
    const npcs = (room.npcs || []).slice(0, 10);
    const span = this.roomSpan || 14;
    const radius = Math.min(span * 0.24, 6.5);
    for (let i = 0; i < npcs.length; i++) {
      const npc = npcs[i];
      const ninfo = findManifestNpc(manifest, npc);
      const angle = -Math.PI * 0.75 + (i / Math.max(1, npcs.length)) * Math.PI * 1.5;
      const nx = Math.cos(angle) * radius;
      const nz = Math.sin(angle) * radius;
      const holder = new THREE.Group();
      holder.position.set(nx, 0, nz);
      holder.userData.npcRef = npc;
      this.npcGroup.add(holder);

      let labelY = 2.4;
      if (ninfo && ninfo.model) {
        const gltf = await this.loadCached(ninfo.model);
        if (token !== this.loadToken) return;
        if (gltf) {
          const m = gltf.scene.clone(true);
          const b = new THREE.Box3().setFromObject(m);
          const sz = b.getSize(new THREE.Vector3());
          const h = sz.y || 1;
          const targetH = Math.max(1.3, Math.min(3.2, span * 0.12));
          const sc = targetH / h;
          m.scale.setScalar(sc);
          m.position.y = -b.min.y * sc;
          holder.add(m);
          labelY = targetH + 0.7;
        }
      }
      // 若無模型或已載入，加發光底座與中文名牌
      const base = new THREE.Mesh(
        new THREE.RingGeometry(0.45, 0.65, 24),
        new THREE.MeshBasicMaterial({ color: 0xffd86b, side: THREE.DoubleSide, transparent: true, opacity: 0.75 })
      );
      base.rotation.x = -Math.PI / 2;
      base.position.y = 0.04;
      holder.add(base);
      const label = makeTextSprite(npc.name || 'NPC');
      label.position.set(0, labelY, 0);
      label.scale.multiplyScalar(Math.max(0.7, span / 18));
      holder.add(label);
    }

    if (this.onRoomLoaded) this.onRoomLoaded(room, rmInfo);
  }

  applyAreaAtmosphere(rmInfo, room) {
    const s = (room.name || '') + ' ' + (rmInfo.model || '');
    let sky = 0x9ec4e6, fog = 0x9ec4e6, grassCol = 0xffffff;
    if (/emei|em12|金頂|峨嵋/i.test(s)) { sky = 0xb8d8ee; fog = 0xcfe3ef; }
    else if (/sl|shaolin|少林|temple/i.test(s)) { sky = 0xc9b896; fog = 0xd4c7ab; grassCol = 0xc8be96; }
    else if (/wd|wudang|武當/i.test(s)) { sky = 0xb9c3e4; fog = 0xc8cfeb; }
    else if (/ym|敦煌|黃沙/i.test(s)) { sky = 0xe8cfa0; fog = 0xe2c48e; grassCol = 0xe6c98f; }
    this.scene.background.setHex(sky);
    this.scene.fog.color.setHex(fog);
    if (this.groundMat) this.groundMat.color.setHex(grassCol);
  }

  buildFallbackCourtyard() {
    const span = 16;
    this.roomSpan = span;
    const g1 = this.texLoader.load('assets/textures/d-mm9.png');
    g1.colorSpace = THREE.SRGBColorSpace;
    g1.wrapS = g1.wrapT = THREE.RepeatWrapping;
    g1.repeat.set(6, 6);
    const floor = new THREE.Mesh(new THREE.CylinderGeometry(9, 9, 0.2, 48), new THREE.MeshLambertMaterial({ map: g1 }));
    floor.position.y = -0.08;
    this.roomGroup.add(floor);

    const wt = this.texLoader.load('assets/textures/qiang.png');
    wt.colorSpace = THREE.SRGBColorSpace;
    wt.wrapS = wt.wrapT = THREE.RepeatWrapping;
    wt.repeat.set(3, 1);
    for (let i = 0; i < 4; i++) {
      const a = (i * Math.PI) / 2 + Math.PI / 4;
      const wall = new THREE.Mesh(new THREE.BoxGeometry(12, 3.2, 0.5), new THREE.MeshLambertMaterial({ map: wt }));
      wall.position.set(Math.cos(a) * 9, 1.6, Math.sin(a) * 9);
      wall.rotation.y = -a + Math.PI / 2;
      this.roomGroup.add(wall);
    }
    this.orbit.radius = 19;
    this.orbit.target.set(0, 1.5, 0);
  }

  clearGroup(group) {
    while (group.children.length) {
      const c = group.children.pop();
      c.traverse(o => {
        if (o.geometry) o.geometry.dispose();
        if (o.material && o.material.map && o.material.map.image instanceof HTMLCanvasElement) {
          o.material.map.dispose();
          o.material.dispose();
        }
      });
    }
  }

  toggleNight() {
    this.night = !this.night;
    this.hemi.intensity = this.night ? 0.32 : 1.15;
    this.sun.intensity = this.night ? 0.25 : 1.8;
    this.sun.color.setHex(this.night ? 0x8899ff : 0xfff3d6);
    this.scene.background.setHex(this.night ? 0x0b1026 : 0x9ec4e6);
    this.scene.fog.color.setHex(this.night ? 0x0b1026 : 0x9ec4e6);
    return this.night;
  }

  playEffect(type) {
    const pos = new THREE.Vector3(0, 1, 0);
    let color = 0xff5544;
    if (type === 'heal') color = 0x55ff88;
    else if (type === 'skill' || type === 'perform') color = 0x66ddff;

    this.fxLight.color.setHex(color);
    this.fxLight.intensity = 6;
    this.fxLight.position.set(pos.x, pos.y + 3, pos.z);

    if (type === 'heal' || type === 'skill' || type === 'perform') {
      const ring = new THREE.Mesh(
        new THREE.RingGeometry(0.6, 1.1, 40),
        new THREE.MeshBasicMaterial({ color, side: THREE.DoubleSide, transparent: true, opacity: 0.85 })
      );
      ring.rotation.x = -Math.PI / 2;
      ring.position.copy(pos);
      ring.position.y = 0.15;
      this.fxGroup.add(ring);
      this.fxList.push({ obj: ring, life: 0, max: 1.2, kind: 'ring' });
    }

    // 粒子爆散
    const count = 90;
    const geo = new THREE.BufferGeometry();
    const arr = new Float32Array(count * 3);
    const vel = [];
    for (let i = 0; i < count; i++) {
      arr[i * 3] = pos.x + (Math.random() - 0.5) * 2;
      arr[i * 3 + 1] = pos.y + Math.random() * 2;
      arr[i * 3 + 2] = pos.z + (Math.random() - 0.5) * 2;
      vel.push(new THREE.Vector3((Math.random() - 0.5) * 6, Math.random() * 5 + 1, (Math.random() - 0.5) * 6));
    }
    geo.setAttribute('position', new THREE.BufferAttribute(arr, 3));
    const pts = new THREE.Points(geo, new THREE.PointsMaterial({ color, size: 0.25, transparent: true, opacity: 0.95 }));
    this.fxGroup.add(pts);
    this.fxList.push({ obj: pts, life: 0, max: 1.1, kind: 'particles', vel });

    // 弧光刀氣
    if (type !== 'heal') {
      const arc = new THREE.Mesh(
        new THREE.TorusGeometry(1.8, 0.09, 8, 40, Math.PI * 1.25),
        new THREE.MeshBasicMaterial({ color: 0xffee99, transparent: true, opacity: 0.95 })
      );
      arc.position.copy(pos);
      arc.position.y += 0.6;
      arc.rotation.set(0.8, 0.4, -0.6);
      this.fxGroup.add(arc);
      this.fxList.push({ obj: arc, life: 0, max: 0.55, kind: 'slash' });
    }
  }

  animate() {
    requestAnimationFrame(this.animate);
    const dt = Math.min(this.clock.getDelta(), 0.05);
    const o = this.orbit;
    this.camera.position.set(
      o.target.x + o.radius * Math.sin(o.phi) * Math.cos(o.theta),
      o.target.y + o.radius * Math.cos(o.phi),
      o.target.z + o.radius * Math.sin(o.phi) * Math.sin(o.theta)
    );
    this.camera.lookAt(o.target);

    // 更新特效
    this.fxLight.intensity = Math.max(0, this.fxLight.intensity - dt * 9);
    for (let i = this.fxList.length - 1; i >= 0; i--) {
      const f = this.fxList[i];
      f.life += dt;
      const p = f.life / f.max;
      if (p >= 1) {
        this.fxGroup.remove(f.obj);
        if (f.obj.geometry) f.obj.geometry.dispose();
        if (f.obj.material) f.obj.material.dispose();
        this.fxList.splice(i, 1);
        continue;
      }
      if (f.kind === 'ring') {
        f.obj.scale.setScalar(1 + p * 6);
        f.obj.material.opacity = 0.85 * (1 - p);
      } else if (f.kind === 'slash') {
        f.obj.rotation.z += dt * 14;
        f.obj.scale.setScalar(1 + p * 1.5);
        f.obj.material.opacity = 0.95 * (1 - p);
      } else if (f.kind === 'particles') {
        const arr = f.obj.geometry.attributes.position.array;
        for (let k = 0; k < f.vel.length; k++) {
          arr[k * 3] += f.vel[k].x * dt;
          arr[k * 3 + 1] += f.vel[k].y * dt;
          arr[k * 3 + 2] += f.vel[k].z * dt;
          f.vel[k].y -= 8 * dt;
        }
        f.obj.geometry.attributes.position.needsUpdate = true;
        f.obj.material.opacity = 0.95 * (1 - p);
      }
    }

    if (this.renderer.domElement.style.display !== 'none' && this.container.clientWidth > 0) {
      this.renderer.render(this.scene, this.camera);
    }
  }
}

// 暴露給非 module 的 game.js
window.RJH3DInit = function (containerId, callbacks) {
  const container = document.getElementById(containerId);
  if (!container) return null;
  const inst = new World3D(container);
  window.RJH3D = inst;
  if (callbacks) {
    inst.onSelectNpc = callbacks.onSelectNpc || null;
    inst.onRoomLoaded = callbacks.onRoomLoaded || null;
  }
  return inst;
};
