// KERNEL32 (and the few ADVAPI32/SHELL32/COMDLG32/WINSPOOL calls) as far as Maisy.exe and its
// plug-ins use them. Process/locale/time parts are adapted from the A2 Racer 4 host (win32.js);
// modules, resources, moveable handles, profile/registry and the allocator are new for Maisy.
import { GameExit } from './machine.js';
import { normalizePath } from './vfs.js';

const INVALID_HANDLE = 0xFFFFFFFF;
import { DISC_DRIVE, GAME_EXE } from './install.js';
export const GAME_DIR = DISC_DRIVE;

/**
 * Heap for every allocation API. Small blocks come from per-size free lists; large blocks from an
 * address-ordered free list with coalescing, so scene loads and unloads do not grow memory forever.
 * Block header (16 bytes before the pointer): [capacity, requested size, magic, 0].
 */
export class Heap {
  constructor(m, base, limit) {
    this.m = m;
    this.bump = base;
    this.highWater = base;
    this.limit = limit;
    this.small = new Map();
    this.large = [];            // free blocks [addr, size] sorted by addr (addr = header start)
    this.pageBump = limit;
    this.bytesInUse = 0;
  }

  alloc(size, zero = false) {
    const m = this.m;
    const n = Math.max(16, (size + 15) & ~15);
    let p = 0;
    let fresh = false;
    if (n <= 1024) {
      const list = this.small.get(n);
      if (list && list.length) p = list.pop();
    } else {
      const L = this.large;
      let best = -1;
      for (let k = 0; k < L.length; k++) {
        if (L[k][1] >= n + 16 && (best < 0 || L[k][1] < L[best][1])) {
          best = k;
          if (L[k][1] === n + 16) break;
        }
      }
      if (best >= 0) {
        const blk = L[best];
        p = blk[0] + 16;
        const rest = blk[1] - (n + 16);
        if (rest >= 1024 + 32) {
          blk[0] += n + 16;
          blk[1] = rest;
          m.u32[(p - 16) >> 2] = n;
        } else {
          L.splice(best, 1);
          m.u32[(p - 16) >> 2] = blk[1] - 16;
        }
      }
    }
    if (!p) {
      p = this.bump + 16;
      this.bump = p + n;
      if (this.bump >= this.pageBump) throw new Error('out of game memory (heap ' + (this.bytesInUse >> 20) + ' MB in use)');
      m.u32[(p - 16) >> 2] = n;
      // memory above the high-water mark has never been handed out and is still zero
      fresh = p - 16 >= this.highWater;
      if (this.bump > this.highWater) this.highWater = this.bump;
    }
    m.u32[(p - 12) >> 2] = size;
    m.u32[(p - 8) >> 2] = 0x48454150;
    this.bytesInUse += m.u32[(p - 16) >> 2];
    if (zero && !fresh) m.u8.fill(0, p, p + n);
    return p;
  }

  valid(p) {
    return p > 16 && p < this.bump && this.m.u32[(p - 8) >> 2] === 0x48454150;
  }

  sizeOf(p) {
    return this.m.u32[(p - 12) >> 2];
  }

  release(p) {
    if (!p) return;
    const m = this.m;
    if (!this.valid(p)) return;   // double free or foreign pointer: ignore, as HeapFree fails softly
    const n = m.u32[(p - 16) >> 2];
    m.u32[(p - 8) >> 2] = 0;
    this.bytesInUse -= n;
    if (n <= 1024) {
      let list = this.small.get(n);
      if (!list) this.small.set(n, list = []);
      list.push(p);
      return;
    }
    const L = this.large;
    const a = p - 16;
    let lo = 0;
    let hi = L.length;
    while (lo < hi) {
      const mid = (lo + hi) >> 1;
      if (L[mid][0] < a) lo = mid + 1; else hi = mid;
    }
    let blk = [a, n + 16];
    if (lo < L.length && a + blk[1] === L[lo][0]) {
      blk[1] += L[lo][1];
      L.splice(lo, 1);
    }
    if (lo > 0 && L[lo - 1][0] + L[lo - 1][1] === a) {
      L[lo - 1][1] += blk[1];
      blk = L[lo - 1];
    } else {
      L.splice(lo, 0, blk);
    }
    if (blk[0] + blk[1] === this.bump) {
      // the top block goes back to the bump area
      this.bump = blk[0];
      L.splice(L.indexOf(blk), 1);
    }
  }

  realloc(p, size, zero = false) {
    const m = this.m;
    const cap = m.u32[(p - 16) >> 2];
    const oldSize = m.u32[(p - 12) >> 2];
    if (size <= cap) {
      m.u32[(p - 12) >> 2] = size;
      if (zero && size > oldSize) m.u8.fill(0, p + oldSize, p + size);
      return p;
    }
    const q = this.alloc(Math.max(size, size < 65536 ? size * 2 : size + (size >> 2)), false);
    m.u32[(q - 12) >> 2] = size;
    m.u8.copyWithin(q, p, p + Math.min(oldSize, size));
    if (zero) m.u8.fill(0, q + oldSize, q + size);
    this.release(p);
    return q;
  }

  /** Page-aligned block for VirtualAlloc, zero on first use. */
  pages(size) {
    const n = (size + 0xFFFF) & ~0xFFFF;
    this.pageBump -= n;
    if (this.pageBump <= this.bump) throw new Error('out of game memory (pages)');
    return this.pageBump;
  }
}

export function installKernel32(m, host) {
  const { vfs } = host;
  const { u8, u16, u32, g32, gi32, g16, gi16, p32, p16 } = m;
  const L = m.layout;
  const heap = new Heap(m, L.HEAP_BASE, L.MEM_PAGES * 65536);
  host.heap = heap;
  host.lastError = 0;
  const setErr = (e) => { host.lastError = e; };
  const handles = host.handles = new Map();
  let nextHandle = 0x100;
  host.newHandle = (obj) => { const h = nextHandle; nextHandle += 4; handles.set(h, obj); return h; };
  const K = 'KERNEL32.DLL!';
  const A = 'ADVAPI32.DLL!';

  const cmdLineStr = host.commandLine || '"' + GAME_DIR + '\\' + GAME_EXE + '"';
  const cmdLine = m.lowAlloc(cmdLineStr.length + 1);
  m.writeCStr(cmdLine, cmdLineStr);
  const envBlock = m.lowAlloc(8);
  let curDir = GAME_DIR + '\\';

  // --- process and CRT start-up ---------------------------------------------
  m.api(K + 'GetVersion', 0, () => 0xC0000004 | 0);    // Windows 95: major 4, minor 0, high bit = Win9x
  m.api(K + 'GetVersionExA', 1, (p) => {
    p32(p + 4, 4);
    p32(p + 8, 0);
    p32(p + 12, 950);
    p32(p + 16, 1);   // VER_PLATFORM_WIN32_WINDOWS
    u8[p + 20] = 0;
    return 1;
  });
  m.api(K + 'GetProcessVersion', 1, () => 0x00040000);
  m.api(K + 'GetCommandLineA', 0, () => cmdLine);
  m.api(K + 'GetStartupInfoA', 1, (p) => {
    u8.fill(0, p, p + 68);
    p32(p, 68);
    return 0;
  });
  m.api(K + 'ExitProcess', 1, (code) => { throw new GameExit(code); });
  m.api(K + 'TerminateProcess', 2, (h, code) => { throw new GameExit(code); });
  m.api(K + 'FatalAppExitA', 2, (a, msg) => { throw new Error('FatalAppExit: ' + m.cstr(msg)); });
  m.api(K + 'GetCurrentProcess', 0, () => 0xFFFFFFFF);
  m.api(K + 'GetCurrentThread', 0, () => 0xFFFFFFFE);
  m.api(K + 'GetCurrentThreadId', 0, () => 1);
  m.api(K + 'GetLastError', 0, () => host.lastError);
  m.api(K + 'SetLastError', 1, (e) => { host.lastError = e; return 0; });
  m.api(K + 'SetErrorMode', 1, () => 0);
  m.api(K + 'SetUnhandledExceptionFilter', 1, () => 0);
  m.api(K + 'UnhandledExceptionFilter', 1, () => 0);
  m.api(K + 'SetConsoleCtrlHandler', 2, () => 1);
  m.api(K + 'RaiseException', 4, (code, flags, n, args) => {
    // C++ throw (0xE06D7363) or SEH. See docs/recompiler.md, Exceptions.
    return host.raiseException(code, flags, n, args);
  });
  m.api(K + 'RtlUnwind', 4, (frame, ip, rec, ret) => host.rtlUnwind(frame, ip, rec, ret));
  m.api(K + 'IsBadWritePtr', 2, (p) => (p < 0x10000 ? 1 : 0));
  m.api(K + 'IsBadReadPtr', 2, (p) => (p < 0x10000 ? 1 : 0));
  m.api(K + 'IsBadCodePtr', 1, (p) => (m.isCode(p) ? 0 : 1));
  m.api(K + 'SetHandleCount', 1, (n) => n);
  m.api(K + 'GetStdHandle', 1, () => 0);
  m.api(K + 'SetStdHandle', 2, () => 1);
  m.api(K + 'GetEnvironmentStrings', 0, () => envBlock);
  m.api(K + 'GetEnvironmentStringsW', 0, () => envBlock);
  m.api(K + 'FreeEnvironmentStringsA', 1, () => 1);
  m.api(K + 'FreeEnvironmentStringsW', 1, () => 1);
  m.api(K + 'SetEnvironmentVariableA', 2, () => 1);
  m.api(K + 'ExpandEnvironmentStringsA', 3, (src, dst, n) => {
    const s = m.cstr(src);
    if (dst && n) m.writeCStr(dst, s, n);
    return s.length + 1;
  });
  m.api(K + 'GetSystemInfo', 1, (p) => {
    u8.fill(0, p, p + 36);
    p32(p + 4, 4096);
    p32(p + 8, 0x00010000);
    p32(p + 12, 0x7FFEFFFF);
    p32(p + 16, 1);
    p32(p + 20, 1);
    p32(p + 24, 586);
    p32(p + 28, 65536);
    p16(p + 32, 5);
    return 0;
  });
  m.api(K + 'GlobalMemoryStatus', 1, (p) => {
    const free = Math.max(0, heap.pageBump - heap.bump);
    p32(p, 32);
    p32(p + 4, 50);
    p32(p + 8, 64 << 20);
    p32(p + 12, Math.min(free, 48 << 20));
    p32(p + 16, 256 << 20);
    p32(p + 20, Math.min(free, 128 << 20));
    p32(p + 24, 2047 << 20);
    p32(p + 28, Math.min(free, 1024 << 20));
    return 0;
  });
  m.api(K + 'MulDiv', 3, (a, b, c) => {
    a |= 0; b |= 0; c |= 0;
    if (!c) return -1;
    const r = (a * b) / c;
    return (r >= 0 ? Math.floor(r + 0.5) : Math.ceil(r - 0.5)) | 0;
  });
  m.api(K + 'InterlockedIncrement', 1, (p) => (p32(p, (g32(p) + 1) >>> 0)) | 0);
  m.api(K + 'InterlockedDecrement', 1, (p) => (p32(p, (g32(p) - 1) >>> 0)) | 0);
  m.api(K + 'InitializeCriticalSection', 1, () => 0);
  m.api(K + 'DeleteCriticalSection', 1, () => 0);
  m.api(K + 'EnterCriticalSection', 1, () => 0);
  m.api(K + 'LeaveCriticalSection', 1, () => 0);
  const tls = [];
  m.api(K + 'TlsAlloc', 0, () => { tls.push(0); return tls.length - 1; });
  m.api(K + 'TlsFree', 1, () => 1);
  m.api(K + 'TlsGetValue', 1, (i) => { host.lastError = 0; return tls[i] | 0; });
  m.api(K + 'TlsSetValue', 2, (i, v) => { tls[i] = v; return 1; });

  // Threads and events. The only thread in the program is MacroMix's buffer service (winmm.js).
  m.api(K + 'CreateThread', 6, (sec, stack, start, param, flags, pId) => {
    const h = host.startThread(start, param);
    if (!h) throw new Error('CreateThread: start ' + start.toString(16) + ' param ' + param.toString(16) + ' flags ' + flags);
    if (pId) p32(pId, h);
    return h;
  });
  m.api(K + 'ExitThread', 1, () => { throw new Error('ExitThread'); });
  m.api(K + 'ResumeThread', 1, () => 0);
  m.api(K + 'SuspendThread', 1, () => 0);
  m.api(K + 'SetThreadPriority', 2, () => 1);
  m.api(K + 'CreateEventA', 4, (sec, manual, initial) => host.newHandle({ type: 'event', set: !!initial, manual: !!manual }));
  m.api(K + 'SetEvent', 1, (h) => { const e = handles.get(h); if (e) e.set = true; return 1; });
  m.api(K + 'WaitForSingleObject', 2, (h, ms) => {
    const e = handles.get(h);
    if (e && e.type === 'event') {
      if (e.set) { if (!e.manual) e.set = false; return 0; }
      if (ms === 0xFFFFFFFF) throw new Error('WaitForSingleObject would block forever on an event');
      host.sleep(ms);
      return 0x102;
    }
    return 0;
  });
  m.api(K + 'DuplicateHandle', 7, (sp, h, tp, out) => { if (out) p32(out, h); return 1; });
  m.api(K + 'Sleep', 1, (ms) => { host.sleep(ms); return 0; });

  // --- heap -------------------------------------------------------------------
  m.api(K + 'HeapCreate', 3, () => 1);
  m.api(K + 'HeapDestroy', 1, () => 1);
  m.api(K + 'HeapAlloc', 3, (h, flags, size) => heap.alloc(size, (flags & 8) !== 0));
  m.api(K + 'HeapFree', 3, (h, flags, p) => { heap.release(p); return 1; });
  m.api(K + 'HeapReAlloc', 4, (h, flags, p, size) => heap.realloc(p, size, (flags & 8) !== 0));
  m.api(K + 'HeapSize', 3, (h, flags, p) => heap.sizeOf(p));
  // Virtual memory with reserve/commit state per 4 KB page. The C runtime's and Director's
  // allocators reserve 64 KB-aligned regions, commit pages in them and ask VirtualQuery how much
  // is committed (0x50e5a0); a region given back with MEM_RELEASE is reused for the next reserve.
  const regions = [];          // {base, size, committed: Uint8Array(pages)} sorted by base
  const released = [];         // [base, size] of released regions, reused first-fit
  const regionOf = (a) => regions.find((r) => a >= r.base && a < r.base + r.size) || null;
  const reserve = (size) => {
    const n = (size + 0xFFFF) & ~0xFFFF;
    const k = released.findIndex((x) => x[1] >= n);
    let base;
    if (k >= 0) { base = released[k][0]; if (released[k][1] > n) { released[k][0] += n; released[k][1] -= n; } else released.splice(k, 1); }
    else base = heap.pages(n);
    const r = { base, size: n, committed: new Uint8Array(n >> 12) };
    regions.push(r);
    regions.sort((a, b) => a.base - b.base);
    return r;
  };
  host.vm = { regions, released };
  m.api(K + 'VirtualAlloc', 4, (addr, size, type, prot) => {
    const r0 = virtualAlloc(addr, size, type);
    if (host.traceMem) console.log(`VirtualAlloc ${addr.toString(16)} ${size.toString(16)} ${type.toString(16)} -> ${r0.toString(16)}`);
    return r0;
  });
  const virtualAlloc = (addr, size, type) => {
    if (!size) { setErr(87); return 0; }
    let r;
    if (!addr) r = reserve(size);
    else {
      r = regionOf(addr);
      if (!r) {
        if (type & 0x2000) { setErr(487); return 0; }   // a fixed reserve address outside our regions: refuse (ERROR_INVALID_ADDRESS)
        setErr(487); return 0;
      }
    }
    const start = addr ? addr & ~0xFFF : r.base;
    const end = addr ? ((addr + size + 0xFFF) & ~0xFFF) : r.base + ((size + 0xFFF) & ~0xFFF);
    if (end > r.base + r.size) { setErr(487); return 0; }
    if (type & 0x1000) {                              // MEM_COMMIT: new pages read as zero
      for (let p = start; p < end; p += 0x1000) {
        const k = (p - r.base) >> 12;
        if (!r.committed[k]) { u8.fill(0, p, p + 0x1000); r.committed[k] = 1; }
      }
    }
    return addr ? start : r.base;
  };
  m.api(K + 'VirtualFree', 3, (addr, size, type) => {
    const r = regionOf(addr);
    if (!r) { setErr(487); return 0; }
    if (type & 0x8000) {                              // MEM_RELEASE: the whole region
      if (addr !== r.base || size) { setErr(87); return 0; }
      regions.splice(regions.indexOf(r), 1);
      // keep the free ranges merged, and hand the one at the edge of the page area back to it, so
      // that a later, larger reservation fits (menu <-> activity cycles reserve different sizes)
      released.push([r.base, r.size]);
      released.sort((a, b) => a[0] - b[0]);
      for (let k = released.length - 1; k > 0; k--) {
        if (released[k - 1][0] + released[k - 1][1] === released[k][0]) { released[k - 1][1] += released[k][1]; released.splice(k, 1); }
      }
      if (released.length && released[0][0] === heap.pageBump) { heap.pageBump += released[0][1]; released.shift(); }
      return 1;
    }
    if (type & 0x4000) {                              // MEM_DECOMMIT
      const start = addr & ~0xFFF, end = size ? (addr + size + 0xFFF) & ~0xFFF : r.base + r.size;
      for (let p = start; p < end && p < r.base + r.size; p += 0x1000) r.committed[(p - r.base) >> 12] = 0;
    }
    return 1;
  });
  m.api(K + 'VirtualQuery', 3, (addr, p, n) => {
    if (n < 28) return 0;
    const page = addr & ~0xFFF;
    const r = regionOf(addr);
    u8.fill(0, p, p + 28);
    if (!r) {
      // outside the reserved regions: committed read/write memory. On the stack the allocation base is
      // the stack's lowest address: Director's stack-depth check (0x4ad7a8) measures the room left
      // below the current frame as address - (AllocationBase + page size) and stops Lingo when it is
      // under 90000 bytes.
      const inStack = addr >= L.STACK_LOW && addr < L.STACK_TOP;
      const base = inStack ? L.STACK_LOW : page;
      p32(p, page); p32(p + 4, base); p32(p + 8, 4);
      p32(p + 12, inStack ? L.STACK_TOP - page : 0x1000); p32(p + 16, 0x1000); p32(p + 20, 4); p32(p + 24, 0x20000);
      return 28;
    }
    const k0 = (page - r.base) >> 12;
    const st = r.committed[k0];
    let k = k0;
    while (k < r.committed.length && r.committed[k] === st) k++;
    p32(p, page); p32(p + 4, r.base); p32(p + 8, 4);
    p32(p + 12, (k - k0) << 12);
    p32(p + 16, st ? 0x1000 : 0x2000);        // MEM_COMMIT / MEM_RESERVE
    p32(p + 20, st ? 4 : 0);
    p32(p + 24, 0x20000);                     // MEM_PRIVATE
    return 28;
  });

  // Global/Local memory. GMEM_MOVEABLE (2) blocks get a real handle: an 8-byte entry
  // [pointer, lock count | flags] in a table, so GlobalReAlloc can move the data while the
  // handle stays valid, as the title's Mac-style handle code expects. Fixed blocks are pointers.
  const HT_BASE = m.lowAlloc(0x80000);
  const HT_END = HT_BASE + 0x80000;
  let htNext = HT_BASE;
  const htFree = [];
  const isHandle = (h) => h >= HT_BASE && h < HT_END;
  const gAlloc = (flags, size) => {
    const zero = (flags & 0x40) !== 0;
    if (!(flags & 2)) return heap.alloc(size, zero);
    let h = htFree.pop();
    if (!h) {
      h = htNext;
      htNext += 8;
      if (htNext > HT_END) throw new Error('out of memory handles');
    }
    p32(h, heap.alloc(size, zero));
    p32(h + 4, 0);
    return h;
  };
  const gLock = (h) => {
    if (!isHandle(h)) return h;
    p32(h + 4, g32(h + 4) + 1);
    return g32(h);
  };
  const gUnlock = (h) => {
    if (!isHandle(h)) return 1;
    if (g32(h + 4) > 0) p32(h + 4, g32(h + 4) - 1);
    return g32(h + 4) ? 1 : 0;
  };
  const gFree = (h) => {
    if (!h) return 0;
    if (isHandle(h)) {
      heap.release(g32(h));
      p32(h, 0);
      htFree.push(h);
    } else heap.release(h);
    return 0;
  };
  const gSize = (h) => {
    const p = isHandle(h) ? g32(h) : h;
    return p && heap.valid(p) ? heap.sizeOf(p) : 0;
  };
  const gReAlloc = (h, size, flags) => {
    if (flags & 0x80) return h;             // GMEM_MODIFY: only attributes change
    const zero = (flags & 0x40) !== 0;
    if (isHandle(h)) {
      p32(h, g32(h) ? heap.realloc(g32(h), size, zero) : heap.alloc(size, zero));
      return h;
    }
    return heap.realloc(h, size, zero);
  };
  const gHandle = (p) => {
    // pointer -> handle: scan is rare (GlobalHandle is used by the C runtime's GlobalFreePtr style macros)
    for (let h = HT_BASE; h < htNext; h += 8) if (g32(h) === p) return h;
    return p;
  };
  host.globalLock = gLock;
  host.globalUnlock = gUnlock;
  host.globalAlloc = gAlloc;
  host.globalSize = gSize;
  host.globalFree = gFree;
  for (const pre of ['Global', 'Local']) {
    m.api(K + pre + 'Alloc', 2, gAlloc);
    m.api(K + pre + 'Lock', 1, gLock);
    m.api(K + pre + 'Unlock', 1, gUnlock);
    m.api(K + pre + 'Free', 1, gFree);
    m.api(K + pre + 'Size', 1, gSize);
    m.api(K + pre + 'ReAlloc', 3, gReAlloc);
    m.api(K + pre + 'Handle', 1, gHandle);
    m.api(K + pre + 'Flags', 1, (h) => (isHandle(h) ? g32(h + 4) & 0xFF : 0));
  }
  const atoms = new Map();
  const atomNames = new Map();
  let nextAtom = 0xC000;
  host.addAtom = (s) => {
    const k = s.toUpperCase();
    if (!atoms.has(k)) { atoms.set(k, nextAtom); atomNames.set(nextAtom, s); nextAtom++; }
    return atoms.get(k);
  };
  host.atomName = (a) => atomNames.get(a);
  m.api(K + 'GlobalAddAtomA', 1, (p) => (p < 0x10000 ? p : host.addAtom(m.cstr(p))));
  m.api(K + 'GlobalDeleteAtom', 1, () => 0);
  m.api(K + 'GlobalGetAtomNameA', 3, (a, p, n) => m.writeCStr(p, atomNames.get(a) || '', n));

  // --- time ---------------------------------------------------------------------
  const msNow = () => host.nowMs() >>> 0;
  m.api(K + 'QueryPerformanceFrequency', 1, (p) => { p32(p, 1000000); p32(p + 4, 0); return 1; });
  m.api(K + 'QueryPerformanceCounter', 1, (p) => {
    const t = Math.floor(host.nowMs() * 1000);
    p32(p, t % 4294967296);
    p32(p + 4, Math.floor(t / 4294967296));
    return 1;
  });
  m.api(K + 'GetTickCount', 0, msNow);
  const writeSystemTime = (p, d) => {
    p16(p, d.getUTCFullYear());
    p16(p + 2, d.getUTCMonth() + 1);
    p16(p + 4, d.getUTCDay());
    p16(p + 6, d.getUTCDate());
    p16(p + 8, d.getUTCHours());
    p16(p + 10, d.getUTCMinutes());
    p16(p + 12, d.getUTCSeconds());
    p16(p + 14, d.getUTCMilliseconds());
  };
  const nowDate = () => new Date(host.wallClockMs());
  m.api(K + 'GetSystemTime', 1, (p) => { writeSystemTime(p, nowDate()); return 0; });
  m.api(K + 'GetLocalTime', 1, (p) => {
    const d = nowDate();
    writeSystemTime(p, new Date(d.getTime() - d.getTimezoneOffset() * 60000));
    return 0;
  });
  const writeFileTime = (p, ms) => {
    const t = BigInt(Math.floor(ms)) * 10000n + 116444736000000000n;
    p32(p, Number(t & 0xFFFFFFFFn));
    p32(p + 4, Number(t >> 32n));
  };
  const copy8 = (a, b) => { p32(b, g32(a)); p32(b + 4, g32(a + 4)); return 1; };
  m.api(K + 'FileTimeToLocalFileTime', 2, copy8);
  m.api(K + 'LocalFileTimeToFileTime', 2, copy8);
  m.api(K + 'FileTimeToSystemTime', 2, (a, b) => {
    const t = (BigInt(g32(a + 4)) << 32n) | BigInt(g32(a));
    writeSystemTime(b, new Date(Number((t - 116444736000000000n) / 10000n)));
    return 1;
  });
  m.api(K + 'SystemTimeToFileTime', 2, (a, b) => {
    const d = Date.UTC(g16(a), g16(a + 2) - 1, g16(a + 6), g16(a + 8), g16(a + 10), g16(a + 12), g16(a + 14));
    writeFileTime(b, d);
    return 1;
  });
  m.api(K + 'GetTimeZoneInformation', 1, (p) => { u8.fill(0, p, p + 172); return 0; });

  // --- locale -------------------------------------------------------------------
  m.api(K + 'GetACP', 0, () => 1252);
  m.api(K + 'GetOEMCP', 0, () => 437);
  m.api(K + 'GetCPInfo', 2, (cp, p) => { u8.fill(0, p, p + 18); p32(p, 1); u8[p + 4] = 0x3F; return 1; });
  m.api(K + 'IsValidCodePage', 1, () => 1);
  m.api(K + 'IsValidLocale', 2, () => 1);
  m.api(K + 'GetUserDefaultLCID', 0, () => 0x0409);
  m.api(K + 'GetThreadLocale', 0, () => 0x0409);
  const LOCALE = { 0x0E: '.', 0x0F: ',', 0x10: '3;0', 0x1D: '/', 0x1E: ':', 0x1F: 'M/d/yy', 0x20: 'dddd, MMMM dd, yyyy', 0x1003: 'h:mm:ss tt', 0x28: 'AM', 0x29: 'PM', 0x1004: '1252', 0x0B: '437', 0x01: '0409', 0x1001: 'English', 0x1002: 'United States', 0x03: 'ENU' };
  m.api(K + 'GetLocaleInfoA', 4, (lc, t, p, n) => {
    const s = LOCALE[t & 0xFFFF] || '';
    if (!n) return s.length + 1;
    m.writeCStr(p, s, n);
    return Math.min(s.length + 1, n);
  });
  m.api(K + 'GetLocaleInfoW', 4, (lc, t, p, n) => {
    const s = LOCALE[t & 0xFFFF] || '';
    if (!n) return s.length + 1;
    for (let k = 0; k < Math.min(s.length, n - 1); k++) m.view.setUint16(p + k * 2, s.charCodeAt(k), true);
    m.view.setUint16(p + Math.min(s.length, n - 1) * 2, 0, true);
    return Math.min(s.length + 1, n);
  });
  m.api(K + 'MultiByteToWideChar', 6, (cp, fl, src, cb, dst, cw) => {
    let n = cb;
    if (n === 0xFFFFFFFF) { n = 0; while (u8[src + n]) n++; n++; }
    if (!cw) return n;
    n = Math.min(n, cw);
    for (let k = 0; k < n; k++) m.view.setUint16(dst + k * 2, u8[src + k], true);
    return n;
  });
  m.api(K + 'WideCharToMultiByte', 8, (cp, fl, src, cw, dst, cb) => {
    let n = cw;
    if (n === 0xFFFFFFFF) { n = 0; while (m.view.getUint16(src + n * 2, true)) n++; n++; }
    if (!cb) return n;
    n = Math.min(n, cb);
    for (let k = 0; k < n; k++) {
      const c = m.view.getUint16(src + k * 2, true);
      u8[dst + k] = c < 256 ? c : 0x3F;
    }
    return n;
  });
  const ctype1 = (c) => {
    let f = 0;
    if (c >= 0x41 && c <= 0x5A) f |= 0x81 | 0x100;
    if (c >= 0x61 && c <= 0x7A) f |= 0x82 | 0x100;
    if (c >= 0x30 && c <= 0x39) f |= 0x84;
    if (c === 0x20 || (c >= 9 && c <= 13)) f |= 0x08;
    if (c === 0x20) f |= 0x40;
    if (c < 0x20 || c === 0x7F) f |= 0x20;
    if ((c >= 0x21 && c <= 0x2F) || (c >= 0x3A && c <= 0x40) || (c >= 0x5B && c <= 0x60) || (c >= 0x7B && c <= 0x7E)) f |= 0x10;
    if ((c >= 0x41 && c <= 0x46) || (c >= 0x61 && c <= 0x66)) f |= 0x80;
    if (c >= 0xC0 && c <= 0xDE && c !== 0xD7) f |= 0x101;
    if (c >= 0xDF && c <= 0xFF && c !== 0xF7) f |= 0x102;
    return f;
  };
  const strTypeA = (t, src, n, out) => {
    if (n === 0xFFFFFFFF) n = 0x7FFFFFFF;
    for (let k = 0; k < n; k++) {
      const c = u8[src + k];
      m.view.setUint16(out + k * 2, ctype1(c), true);
      if (!c && n === 0x7FFFFFFF) break;
    }
    return 1;
  };
  m.api(K + 'GetStringTypeA', 5, (lc, t, src, n, out) => strTypeA(t, src, n, out));
  m.api(K + 'GetStringTypeExA', 5, (lc, t, src, n, out) => strTypeA(t, src, n, out));
  m.api(K + 'GetStringTypeW', 4, (t, src, n, out) => {
    if (n === 0xFFFFFFFF) n = 0x7FFFFFFF;
    for (let k = 0; k < n; k++) {
      const c = m.view.getUint16(src + k * 2, true);
      m.view.setUint16(out + k * 2, ctype1(c), true);
      if (!c && n === 0x7FFFFFFF) break;
    }
    return 1;
  });
  const lcmapChar = (c, fl) => {
    if (fl & 0x200 && ((c >= 0x61 && c <= 0x7A) || (c >= 0xE0 && c <= 0xFE && c !== 0xF7))) return c - 32;
    if (fl & 0x100 && ((c >= 0x41 && c <= 0x5A) || (c >= 0xC0 && c <= 0xDE && c !== 0xD7))) return c + 32;
    return c;
  };
  m.api(K + 'LCMapStringA', 6, (lc, fl, src, n, dst, cb) => {
    if (n === 0xFFFFFFFF) { n = 0; while (u8[src + n]) n++; n++; }
    if (!cb) return n;
    n = Math.min(n, cb);
    for (let k = 0; k < n; k++) u8[dst + k] = lcmapChar(u8[src + k], fl);
    return n;
  });
  m.api(K + 'LCMapStringW', 6, (lc, fl, src, n, dst, cb) => {
    if (n === 0xFFFFFFFF) { n = 0; while (m.view.getUint16(src + n * 2, true)) n++; n++; }
    if (!cb) return n;
    n = Math.min(n, cb);
    for (let k = 0; k < n; k++) m.view.setUint16(dst + k * 2, lcmapChar(m.view.getUint16(src + k * 2, true), fl), true);
    return n;
  });
  const latin1At = (p, n) => { let s = ''; for (let k = 0; k < n; k++) s += String.fromCharCode(u8[p + k]); return s; };
  host.latin1At = latin1At;
  // Windows compares text in three passes: letters without accents and case, then accents, then case (lower case
  // first). Director keeps member names sorted this way and finds them by binary search, so MEMORY1's
  // field "card names" is only found with this order. Hyphen and apostrophe count only when all else is equal.
  // The order of the characters was read from CompareStringA in Wine (tools/original/compare-strings.c).
  const SYMBOLS = " \u00a0\t\n\v\f\r!\"#$%&()*,./:;?@[\\]^_`{|}~\u00a1\u00a6\u00a8\u00af\u00b4\u00b8\u00bf\u02dc\u2018\u2019\u201a\u201c\u201d\u201e\u2039\u203a\u00a2\u00a3\u00a4\u00a5\u20ac+<=>\u00b1\u00ab\u00bb\u00d7\u00f7\u00a7\u00a9\u00ac\u00ae\u00b0\u00b5\u00b6\u00b7\u2026\u2020\u2021\u2022\u2030";
  const ACCENTS = { '\u00aa': 'a', '\u00ba': 'o', '\u00f8': 'o', '\u00f0': 'd', '\u0192': 'f', '\u00b9': '1', '\u00b2': '2', '\u00b3': '3' };
  const WIDE = { '\u00e6': 'ae', '\u0153': 'oe', '\u00df': 'ss', '\u00fe': 'th', '\u2122': 'tm', '\u00bc': '14', '\u00bd': '12', '\u00be': '34' };
  const cp1252 = new TextDecoder('windows-1252');
  const MARKS = '\u0301\u0300\u0302\u0308\u0303\u030a\u0327\u030c';
  const weights = Array.from({ length: 256 }, (_, k) => {
    const c = cp1252.decode(Uint8Array.of(k));
    const low = c === '\u02c6' ? '^' : c.toLowerCase();
    const upper = low !== c && c !== '\u02c6' ? 1 : 0;
    if (k < 32 && (k < 9 || k > 13)) return null;                           // control characters: ignored
    if (c === "'" || c === '-' || c === '\u00ad') return { late: c === '-' ? 2 : c === "'" ? 1 : 0 };
    const sym = SYMBOLS.indexOf(low);
    if (sym >= 0) return { p: [1 + sym], a: 0, u: 0 };
    const d = low.normalize('NFD');
    const base = WIDE[low] || ACCENTS[low] || d[0];
    return { p: [...base].map((q) => 1000 + q.charCodeAt(0)), a: WIDE[low] || ACCENTS[low] ? 20 : d.length > 1 ? 1 + MARKS.indexOf(d[1]) : 0, u: upper };
  });
  const compareText = (sa, sb, ignoreCase) => {
    const key = (s) => {
      const p = [], a = [], u = [], late = [];
      for (let k = 0; k < s.length; k++) {
        const w = weights[s.charCodeAt(k) & 255];
        if (!w) continue;
        if (w.late !== undefined) { late.push(p.length * 4 + w.late); continue; }
        for (const v of w.p) { p.push(v); a.push(w.a); u.push(w.u); }
      }
      return ignoreCase ? [p, a, late] : [p, a, u, late];
    };
    const x = key(sa), y = key(sb);
    for (let q = 0; q < x.length; q++) {
      const n = Math.max(x[q].length, y[q].length);
      for (let k = 0; k < n; k++) {
        const v = x[q][k] === undefined ? -1 : x[q][k], w = y[q][k] === undefined ? -1 : y[q][k];
        if (v !== w) return v < w ? -1 : 1;
      }
    }
    return 0;
  };
  host.compareText = compareText;
  m.api(K + 'CompareStringA', 6, (lc, fl, a, na, b, nb) => 2 + compareText((na | 0) < 0 ? m.cstr(a) : latin1At(a, na), (nb | 0) < 0 ? m.cstr(b) : latin1At(b, nb), (fl & 1) !== 0));
  m.api(K + 'CompareStringW', 6, () => 2);
  m.api(K + 'lstrlenA', 1, (p) => { if (!p) return 0; let n = 0; while (u8[p + n]) n++; return n; });
  m.api(K + 'lstrcpyA', 2, (d, s) => { let k = 0; do { u8[d + k] = u8[s + k]; } while (u8[s + k++]); return d; });
  m.api(K + 'lstrcpynA', 3, (d, s, n) => {
    if (!n) return d;
    let k = 0;
    while (k < n - 1 && u8[s + k]) { u8[d + k] = u8[s + k]; k++; }
    u8[d + k] = 0;
    return d;
  });
  m.api(K + 'lstrcatA', 2, (d, s) => { let e = d; while (u8[e]) e++; let k = 0; do { u8[e + k] = u8[s + k]; } while (u8[s + k++]); return d; });
  m.api(K + 'lstrcmpA', 2, (a, b) => compareText(m.cstr(a), m.cstr(b), false));
  m.api(K + 'lstrcmpiA', 2, (a, b) => compareText(m.cstr(a), m.cstr(b), true));
  m.api(K + 'FormatMessageA', 7, (fl, src, id, lang, buf, n) => {
    const s = 'Error ' + id;
    if (fl & 0x100) { const p = heap.alloc(s.length + 1); m.writeCStr(p, s); p32(buf, p); } else m.writeCStr(buf, s, n);
    return s.length;
  });

  // --- modules and resources ----------------------------------------------------
  const mods = m.meta.modules.map((x) => ({ ...x, loaded: !x.isDll, refs: 0 }));
  host.modules = mods;
  const MAIN = mods[0];
  const modByBase = (h) => (h ? mods.find((x) => x.base === h) : MAIN);
  host.modByBase = modByBase;
  const SYSTEM = new Map();          // fake handles for system DLLs that exist on a Windows 95 machine
  for (const [k, name] of ['KERNEL32', 'USER32', 'GDI32', 'ADVAPI32', 'WINMM', 'COMDLG32', 'SHELL32', 'COMCTL32', 'WINSPOOL'].entries()) SYSTEM.set(name, 0x7F000000 + k * 0x10000);
  const modulePath = (x) => (x.isDll ? x.path || GAME_DIR + '\\XTRAS\\' + x.file : GAME_DIR + '\\' + GAME_EXE);
  m.api(K + 'GetModuleHandleA', 1, (p) => {
    if (!p) return MAIN.base;
    const n = m.cstr(p).split(/[\\/]/).pop().toUpperCase();
    const x = mods.find((y) => y.file.toUpperCase() === n || y.file.toUpperCase() === n + '.EXE');
    if (x && x.loaded) return x.base;
    return SYSTEM.get(n.replace(/\.(DLL|DRV)$/, '')) || 0;
  });
  m.api(K + 'GetModuleFileNameA', 3, (h, p, n) => m.writeCStr(p, modulePath(modByBase(h) || MAIN), n));
  m.api(K + 'LoadLibraryA', 1, (p) => {
    const full = m.cstr(p);
    const n = full.split(/[\\/]/).pop().toUpperCase();
    const x = mods.find((y) => y.isDll && y.file.toUpperCase() === n);
    if (x) {
      x.refs++;
      if (!x.loaded) {
        x.loaded = true;
        x.path = full;
        host.log('LoadLibrary ' + full + ' -> ' + x.name + ' at ' + x.base.toString(16));
        if (x.entry && !m.call(x.entry, [x.base, 1, 0])) {   // DllMain(DLL_PROCESS_ATTACH)
          x.loaded = false;
          setErr(1114);
          return 0;
        }
      }
      return x.base;
    }
    const sys = SYSTEM.get(n.replace(/\.(DLL|DRV)$/, ''));
    if (sys) return sys;
    // Not part of this build: QuickTime (QTIM32/CMGR32), Video for Windows (MSVFW32), CTL3D32, version.dll...
    host.log('LoadLibrary ' + full + ' -> not available');
    host.missingLibraries.add(n);
    setErr(126);
    return 0;
  });
  host.missingLibraries = new Set();
  m.api(K + 'FreeLibrary', 1, () => 1);
  m.api(K + 'GetProcAddress', 2, (h, name) => {
    const x = mods.find((y) => y.base === h);
    if (x) {
      const e = name < 0x10000 ? x.exports.find((y) => y[0] === name) : x.exports.find((y) => y[1] === m.cstr(name));
      return e ? e[2] : 0;
    }
    for (const [dll, base] of SYSTEM) {
      if (base === h && name >= 0x10000) {
        const full = dll + (dll === 'WINSPOOL' ? '.DRV!' : '.DLL!') + m.cstr(name);
        if (m._ids.has(full) && m.bound.has(full)) return L.THUNK_BASE + m._ids.get(full);
        host.log('GetProcAddress ' + full + ' -> not available');
        return 0;
      }
    }
    return 0;
  });

  // Resources are read from the module image in memory (PE resource directory).
  const resDir = (x) => {
    const pe = x.base + g32(x.base + 0x3C);
    return g32(pe + 24 + 96 + 2 * 8) ? x.base + g32(pe + 24 + 96 + 2 * 8) : 0;
  };
  const resName = (root, p) => {
    // p: offset of a counted UTF-16 string
    const n = g16(root + p);
    let s = '';
    for (let k = 0; k < n; k++) s += String.fromCharCode(m.view.getUint16(root + p + 2 + k * 2, true));
    return s;
  };
  const resFind = (root, dir, key) => {
    // key: number (id) or string (name). Returns the entry's offset field or 0.
    const named = g16(dir + 12);
    const ids = g16(dir + 14);
    for (let k = 0; k < named + ids; k++) {
      const e = dir + 16 + k * 8;
      const nm = g32(e);
      if (typeof key === 'number') {
        if (!(nm & 0x80000000) && nm === key) return g32(e + 4);
      } else if ((nm & 0x80000000) && resName(root, nm & 0x7FFFFFFF).toUpperCase() === key) return g32(e + 4);
    }
    return 0;
  };
  const resKey = (p) => {
    if (p < 0x10000) return p;
    const s = m.cstr(p);
    return s[0] === '#' ? parseInt(s.slice(1), 10) : s.toUpperCase();
  };
  host.findResource = (hMod, name, type) => {
    const x = modByBase(hMod);
    if (!x) return 0;
    const root = resDir(x);
    if (!root) return 0;
    let o = resFind(root, root, type);
    if (!(o & 0x80000000)) return 0;
    o = resFind(root, root + (o & 0x7FFFFFFF), name);
    if (!(o & 0x80000000)) return 0;
    const dir = root + (o & 0x7FFFFFFF);
    if (g16(dir + 12) + g16(dir + 14) === 0) return 0;
    const first = g32(dir + 16 + 4);      // first language
    return root + first;                          // -> IMAGE_RESOURCE_DATA_ENTRY
  };
  /** Returns {ptr, size} of a resource, or null. name/type: id or upper-case string. */
  host.resource = (hMod, name, type) => {
    const e = host.findResource(hMod, name, type);
    if (!e) return null;
    const x = modByBase(hMod);
    return { ptr: x.base + g32(e), size: g32(e + 4), entry: e, module: x };
  };
  const rsrcModule = new Map();
  m.api(K + 'FindResourceA', 3, (hMod, name, type) => {
    const e = host.findResource(hMod, resKey(name), resKey(type));
    if (e) rsrcModule.set(e, modByBase(hMod));
    else setErr(1814);
    return e;
  });
  m.api(K + 'LoadResource', 2, (hMod, e) => {
    if (!e) return 0;
    const x = rsrcModule.get(e) || modByBase(hMod);
    return x.base + g32(e);
  });
  m.api(K + 'LockResource', 1, (p) => p);
  m.api(K + 'SizeofResource', 2, (hMod, e) => (e ? g32(e + 4) : 0));

  // --- files --------------------------------------------------------------------
  const full = (p) => normalizePath(p, curDir);
  host.fullPath = full;
  const openFile = (path, access, disp) => {
    const write = (access & 0x40000000) !== 0;
    const st = vfs.stat(path);
    if (!st && (disp === 3 || disp === 5)) { if (host.onFileMissing) host.onFileMissing(path); setErr(2); return INVALID_HANDLE; }
    if (st && st.dir) { setErr(5); return INVALID_HANDLE; }
    if (st && disp === 1) { setErr(80); return INVALID_HANDLE; }
    if (write && st && st.readOnly) { setErr(5); return INVALID_HANDLE; }
    const f = { type: 'file', path, pos: 0, write, st: null };
    if (disp === 2 || disp === 5 || !st) vfs.create(path);
    f.st = vfs.stat(path);
    setErr(0);
    const h = host.newHandle(f);
    if (host.traceFiles) host.log('open ' + path + ' -> ' + h);
    if (host.fixes) host.fixes.opened(path);
    if (host.onFileOpen) host.onFileOpen(path, h);
    return h;
  };
  const closeFile = (h) => {
    const f = handles.get(h);
    if (f && f.type === 'file') {
      if (f.dirty) vfs.flush(f.st);
      if (host.traceFiles) host.log('close ' + f.path);
      if (host.onFileClose) host.onFileClose(f.path, h);
    }
    handles.delete(h);
  };
  m.api(K + 'CreateFileA', 7, (pName, access, share, sec, disp) => {
    const path = full(m.cstr(pName));
    const h = openFile(path, access, disp);
    if (host.traceFiles && h === INVALID_HANDLE) host.log('CreateFile ' + path + ' disp ' + disp + ' -> not found');
    return h;
  });
  const readAt = (f, buf, n) => {
    const size = vfs.size(f.st);
    const got = Math.max(0, Math.min(n, size - f.pos));
    if (got) vfs.read(f.st, f.pos, got, u8, buf);
    f.pos += got;
    return got;
  };
  const writeAt = (f, buf, n) => {
    vfs.write(f.st, f.pos, u8.subarray(buf, buf + n));
    f.pos += n;
    f.dirty = true;
    return n;
  };
  m.api(K + 'ReadFile', 5, (h, buf, n, pGot) => {
    const f = handles.get(h);
    if (!f || f.type !== 'file') { setErr(6); if (pGot) p32(pGot, 0); return 0; }
    const got = readAt(f, buf, n);
    if (pGot) p32(pGot, got);
    return 1;
  });
  m.api(K + 'WriteFile', 5, (h, buf, n, pDone) => {
    const f = handles.get(h);
    if (!f || f.type !== 'file') {
      if (pDone) p32(pDone, n);      // stdout/stderr of the C runtime
      if (n) host.log('[stdout] ' + latin1At(buf, Math.min(n, 400)));
      return 1;
    }
    writeAt(f, buf, n);
    if (pDone) p32(pDone, n);
    return 1;
  });
  const seek = (f, dist, method) => {
    const base = method === 0 ? 0 : method === 1 ? f.pos : vfs.size(f.st);
    const np = base + dist;
    if (np < 0) { setErr(131); return -1; }
    f.pos = np;
    return np;
  };
  m.api(K + 'SetFilePointer', 4, (h, dist, pHigh, method) => {
    const f = handles.get(h);
    if (!f || f.type !== 'file') { setErr(6); return 0xFFFFFFFF; }
    const r = seek(f, dist | 0, method);
    if (r >= 0) setErr(0);
    return r >>> 0;
  });
  m.api(K + 'SetEndOfFile', 1, (h) => { const f = handles.get(h); if (f) { vfs.truncate(f.st, f.pos); f.dirty = true; } return 1; });
  m.api(K + 'FlushFileBuffers', 1, (h) => { const f = handles.get(h); if (f && f.dirty) { vfs.flush(f.st); f.dirty = false; } return 1; });
  m.api(K + 'GetFileSize', 2, (h, pHigh) => {
    const f = handles.get(h);
    if (pHigh) p32(pHigh, 0);
    return f && f.type === 'file' ? vfs.size(f.st) : 0xFFFFFFFF;
  });
  m.api(K + 'GetFileType', 1, (h) => (handles.has(h) ? 1 : 0));
  m.api(K + 'GetFileTime', 4, (h, c, a, w) => {
    for (const p of [c, a, w]) if (p) writeFileTime(p, Date.UTC(1999, 6, 15, 16, 3));
    return 1;
  });
  m.api(K + 'SetFileTime', 4, () => 1);
  m.api(K + 'LockFile', 5, () => 1);
  m.api(K + 'UnlockFile', 5, () => 1);
  m.api(K + 'CloseHandle', 1, (h) => {
    closeFile(h);
    return 1;
  });
  m.api(K + 'DeleteFileA', 1, (p) => (vfs.remove(full(m.cstr(p))) ? 1 : (setErr(2), 0)));
  m.api(K + 'MoveFileA', 2, (a, b) => (vfs.rename(full(m.cstr(a)), full(m.cstr(b))) ? 1 : (setErr(2), 0)));
  m.api(K + 'GetFileAttributesA', 1, (p) => {
    const st = vfs.stat(full(m.cstr(p)));
    if (!st) { setErr(2); return 0xFFFFFFFF; }
    return st.dir ? 0x10 : st.readOnly ? 0x01 : 0x20;
  });
  m.api(K + 'SetFileAttributesA', 2, () => 1);
  m.api(K + 'GetCurrentDirectoryA', 2, (n, p) => m.writeCStr(p, curDir, n));
  m.api(K + 'GetSystemDirectoryA', 2, (p, n) => m.writeCStr(p, 'C:\\WINDOWS\\SYSTEM', n));
  m.api(K + 'GetWindowsDirectoryA', 2, (p, n) => m.writeCStr(p, 'C:\\WINDOWS', n));
  m.api(K + 'GetTempPathA', 2, (n, p) => m.writeCStr(p, 'C:\\WINDOWS\\TEMP\\', n));
  m.api(K + 'SetCurrentDirectoryA', 1, (p) => {
    const s2 = full(m.cstr(p));
    const st = vfs.stat(s2);
    if (!st || !st.dir) { setErr(3); return 0; }
    curDir = s2;
    return 1;
  });
  m.api(K + 'CreateDirectoryA', 2, (p) => { const s2 = full(m.cstr(p)); if (vfs.stat(s2)) { setErr(183); return 0; } vfs.mkdir(s2); return 1; });
  m.api(K + 'RemoveDirectoryA', 1, () => { setErr(5); return 0; });
  m.api(K + 'GetLogicalDrives', 0, () => Object.keys(vfs.drives).reduce((a, d) => a | (1 << (d.charCodeAt(0) - 65)), 0));
  m.api(K + 'GetFullPathNameA', 4, (pName, n, buf, pFile) => {
    const s = full(m.cstr(pName));
    m.writeCStr(buf, s, n);
    if (pFile) p32(pFile, buf + s.lastIndexOf('\\') + 1);
    return s.length;
  });
  m.api(K + 'GetShortPathNameA', 3, (src, dst, n) => { const s = m.cstr(src); m.writeCStr(dst, s, n); return s.length; });
  m.api(K + 'GetTempFileNameA', 4, (dir, pre, uniq, out) => { m.writeCStr(out, 'C:\\WINDOWS\\TEMP\\' + m.cstr(pre) + '0001.TMP'); return 1; });
  m.api(K + 'GetDriveTypeA', 1, (p) => {
    const r = (p ? m.cstr(p) : curDir).slice(0, 1).toUpperCase();
    const d = vfs.drives[r];
    return d ? d.type : 1;       // 3 fixed, 5 CD-ROM, 1 no root
  });
  m.api(K + 'GetVolumeInformationA', 8, (pRoot, pName, nName, pSerial, pMaxLen, pFlags, pFs, nFs) => {
    const r = (pRoot ? m.cstr(pRoot) : curDir).slice(0, 1).toUpperCase();
    const d = vfs.drives[r];
    if (!d) { setErr(21); return 0; }
    if (pName) m.writeCStr(pName, d.label, nName);
    if (pSerial) p32(pSerial, d.serial);
    if (pMaxLen) p32(pMaxLen, d.type === 5 ? 110 : 255);
    if (pFlags) p32(pFlags, d.type === 5 ? 0x80000 : 6);
    if (pFs) m.writeCStr(pFs, d.type === 5 ? 'CDFS' : 'FAT', nFs);
    return 1;
  });
  m.api(K + 'GetDiskFreeSpaceA', 5, (pRoot, a, b, c, d) => {
    p32(a, 8); p32(b, 512); p32(c, 50000); p32(d, 100000);
    return 1;
  });
  m.api(K + 'DeviceIoControl', 8, () => { setErr(1); return 0; });   // no VWIN32/CD-ROM ioctl: callers fall back
  const finds = new Map();
  const fillFind = (p, e) => {
    u8.fill(0, p, p + 318);
    p32(p, e.dir ? 0x10 : 0x20);
    for (const o of [4, 12, 20]) writeFileTime(p + o, Date.UTC(1999, 6, 15, 16, 3));
    p32(p + 32, e.size);
    m.writeCStr(p + 44, e.name, 260);
    m.writeCStr(p + 304, e.name.length <= 12 ? e.name : '', 14);
  };
  m.api(K + 'FindFirstFileA', 2, (pName, pData) => {
    const pattern = full(m.cstr(pName));
    const list = vfs.find(pattern);
    if (host.traceFiles) host.log('FindFirstFile ' + pattern + ' -> ' + list.length);
    if (!list.length) { setErr(2); return INVALID_HANDLE; }
    const h = host.newHandle({ type: 'find', list, k: 1 });
    fillFind(pData, list[0]);
    return h;
  });
  m.api(K + 'FindNextFileA', 2, (h, pData) => {
    const f = handles.get(h);
    if (!f || f.k >= f.list.length) { setErr(18); return 0; }
    fillFind(pData, f.list[f.k++]);
    return 1;
  });
  m.api(K + 'FindClose', 1, (h) => { handles.delete(h); return 1; });
  // 16-bit style file calls used by the plug-ins and OpenFile.
  m.api(K + '_lopen', 2, (p, mode) => openFile(full(m.cstr(p)), mode & 3 ? 0xC0000000 : 0x80000000, 3));
  m.api(K + '_lcreat', 2, (p) => openFile(full(m.cstr(p)), 0xC0000000, 2));
  m.api(K + '_lclose', 1, (h) => { closeFile(h); return 0; });
  const lread = (h, buf, n) => { const f = handles.get(h); return f ? readAt(f, buf, n) : -1; };
  const lwrite = (h, buf, n) => { const f = handles.get(h); return f ? writeAt(f, buf, n) : -1; };
  m.api(K + '_lread', 3, lread);
  m.api(K + '_hread', 3, lread);
  m.api(K + '_hwrite', 3, lwrite);
  m.api(K + '_lwrite', 3, lwrite);
  m.api(K + '_llseek', 3, (h, off, org) => { const f = handles.get(h); return f ? seek(f, off | 0, org) : -1; });
  m.api(K + 'OpenFile', 3, (pName, pOf, style) => {
    const path = full(m.cstr(pName));
    if (pOf) { u8.fill(0, pOf, pOf + 136); u8[pOf] = 136; m.writeCStr(pOf + 8, path, 128); }
    if (style & 0x4000) return vfs.stat(path) ? 1 : (setErr(2), -1);          // OF_EXIST
    if (style & 0x0200) return vfs.remove(path) ? 1 : -1;                      // OF_DELETE
    const h = openFile(path, style & 3 ? 0xC0000000 : 0x80000000, style & 0x1000 ? 2 : 3);
    if (h === INVALID_HANDLE) { if (host.traceFiles) host.log('OpenFile ' + path + ' -> not found'); return -1; }
    return h;
  });
  m.api(K + 'WinExec', 2, (p) => { host.log('WinExec ' + m.cstr(p) + ' ignored'); return 2; });

  // --- profile files and registry: one persisted key/value store -----------------
  const store = host.settingsStore;      // Map<string,string>, persisted by the platform
  // Profile files: a name without a path is in the Windows directory, as on Windows. The text of
  // an existing file (the disc's DREF.ini, Director's own INI files) is read through the VFS;
  // values written by the title are kept in the settings store and take precedence.
  const iniPath = (p) => {
    const s2 = p ? m.cstr(p) : 'WIN.INI';
    return /[\\/:]/.test(s2) ? full(s2) : normalizePath('C:\\WINDOWS\\' + s2);
  };
  const iniKey = (file, sec, key) => 'ini|' + file.toUpperCase() + '|' + sec.toUpperCase() + '|' + key.toUpperCase();
  const iniFiles = new Map();          // path -> {sections: Map(SEC -> [[key, value]...])} parsed once
  const iniParse = (path) => {
    if (iniFiles.has(path)) return iniFiles.get(path);
    const st = vfs.stat(path);
    let r = null;
    if (st && !st.dir) {
      const buf = new Uint8Array(st.size);
      vfs.read(st, 0, st.size, buf, 0);
      r = new Map();
      let cur = null;
      for (const raw of String.fromCharCode(...buf).split(/\r?\n|\r/)) {
        const line = raw.trim();
        if (!line || line[0] === ';') continue;
        const sm = /^\[([^\]]*)\]/.exec(line);
        if (sm) { const k = sm[1].trim().toUpperCase(); cur = r.get(k) || []; r.set(k, cur); continue; }
        if (!cur) continue;
        const eq = line.indexOf('=');
        if (eq < 0) continue;
        cur.push([line.slice(0, eq).trim(), line.slice(eq + 1).trim()]);
      }
    }
    iniFiles.set(path, r);
    return r;
  };
  const iniGet = (file, sec, key, def) => {
    const v = store.get(iniKey(file, sec, key));
    if (v !== undefined) return v;
    const f = iniParse(file);
    const list = f && f.get(sec.toUpperCase());
    const e = list && list.find((x) => x[0].toUpperCase() === key.toUpperCase());
    if (host.traceFiles) host.log(`profile ${file} [${sec}] ${key} -> ${e ? JSON.stringify(e[1]) : 'default'}`);
    return e ? e[1].replace(/^"(.*)"$/, '$1') : def;
  };
  const iniName = iniPath;
  m.api(K + 'GetPrivateProfileStringA', 6, (sec, key, def, buf, n, file) => {
    const v = sec && key ? iniGet(iniName(file), m.cstr(sec), m.cstr(key), def ? m.cstr(def) : '') : '';
    return m.writeCStr(buf, v, n);
  });
  m.api(K + 'GetPrivateProfileIntA', 4, (sec, key, def, file) => {
    const v = iniGet(iniName(file), m.cstr(sec), m.cstr(key), null);
    const n = v === null ? NaN : parseInt(v, 10);
    return Number.isNaN(n) ? def : n;
  });
  m.api(K + 'WritePrivateProfileStringA', 4, (sec, key, val, file) => {
    if (!sec || !key) return 1;
    const k = iniKey(iniName(file), m.cstr(sec), m.cstr(key));
    if (val) store.set(k, m.cstr(val)); else store.delete(k);
    host.saveSettings();
    return 1;
  });


  const regKeys = new Map();
  const ROOTS = { 0x80000000: 'HKCR', 0x80000001: 'HKCU', 0x80000002: 'HKLM', 0x80000003: 'HKU' };
  const regPath = (h, sub) => {
    const base = ROOTS[h] || regKeys.get(h);
    if (base === undefined) return null;
    const s = sub ? m.cstr(sub).replace(/^\\+|\\+$/g, '') : '';
    return (s ? base + '\\' + s : base).toUpperCase();
  };
  const regExists = (path) => {
    if (store.has('regkey|' + path)) return true;
    for (const k of store.keys()) if (k.startsWith('reg|' + path + '|') || k.startsWith('regkey|' + path + '\\')) return true;
    return false;
  };
  const regOpen = (h, sub, out, create) => {
    const path = regPath(h, sub);
    if (path === null) return 6;
    if (!create && !regExists(path)) return 2;
    if (create && !store.has('regkey|' + path)) { store.set('regkey|' + path, '1'); host.saveSettings(); }
    const k = 0x52000000 + regKeys.size * 4 + 4;
    regKeys.set(k, path);
    p32(out, k);
    return 0;
  };
  m.api(A + 'RegOpenKeyA', 3, (h, sub, out) => regOpen(h, sub, out, false));
  m.api(A + 'RegOpenKeyExA', 5, (h, sub, opt, sam, out) => regOpen(h, sub, out, false));
  m.api(A + 'RegCreateKeyA', 3, (h, sub, out) => regOpen(h, sub, out, true));
  m.api(A + 'RegCreateKeyExA', 9, (h, sub, r, cls, opt, sam, sec, out, disp) => { if (disp) p32(disp, 1); return regOpen(h, sub, out, true); });
  m.api(A + 'RegCloseKey', 1, (h) => { regKeys.delete(h); return 0; });
  const regRead = (path, name, pType, pData, pSize) => {
    const v = store.get('reg|' + path + '|' + name.toUpperCase());
    if (v === undefined) return 2;
    const [type, payload] = [v.slice(0, 1), v.slice(2)];
    let bytes;
    if (type === 's') { bytes = new Uint8Array(payload.length + 1); for (let k = 0; k < payload.length; k++) bytes[k] = payload.charCodeAt(k) & 255; } else if (type === 'd') { bytes = new Uint8Array(new Uint32Array([Number(payload)]).buffer); } else bytes = Uint8Array.from(payload.split(',').filter(Boolean).map(Number));
    if (pType) p32(pType, type === 's' ? 1 : type === 'd' ? 4 : 3);
    if (pSize) {
      const room = g32(pSize);
      p32(pSize, bytes.length);
      if (pData) { if (room < bytes.length) return 234; u8.set(bytes, pData); }
    }
    return 0;
  };
  const regWrite = (path, name, type, pData, size) => {
    let v;
    if (type === 1 || type === 2) v = 's:' + m.cstr(pData);
    else if (type === 4) v = 'd:' + g32(pData);
    else v = 'b:' + Array.from(u8.subarray(pData, pData + size)).join(',');
    store.set('reg|' + path + '|' + name.toUpperCase(), v);
    host.saveSettings();
    return 0;
  };
  m.api(A + 'RegQueryValueExA', 6, (h, name, r, pType, pData, pSize) => { const p = regPath(h, 0); return p === null ? 6 : regRead(p, name ? m.cstr(name) : '', pType, pData, pSize); });
  m.api(A + 'RegQueryValueA', 4, (h, sub, pData, pSize) => { const p = regPath(h, sub); return p === null ? 6 : regRead(p, '', 0, pData, pSize); });
  m.api(A + 'RegSetValueExA', 6, (h, name, r, type, pData, size) => { const p = regPath(h, 0); return p === null ? 6 : regWrite(p, name ? m.cstr(name) : '', type, pData, size); });
  m.api(A + 'RegSetValueA', 5, (h, sub, type, pData) => { const p = regPath(h, sub); return p === null ? 6 : regWrite(p, '', 1, pData, 0); });
  m.api(A + 'RegDeleteKeyA', 2, () => 0);
  m.api(A + 'RegDeleteValueA', 2, (h, name) => { const p = regPath(h, 0); if (p !== null) { store.delete('reg|' + p + '|' + m.cstr(name).toUpperCase()); host.saveSettings(); } return 0; });
  m.api(A + 'GetFileSecurityA', 5, () => 0);
  m.api(A + 'SetFileSecurityA', 3, () => 1);
}
