
/* ==== FUN_1008_5699 @ 1008:5699 ==== 
 * signature: undefined8 * __cdecl16near FUN_1008_5699(void)
 * body: 1008:5699-1008:57b4
 */

/* WARNING: Removing unreachable block (ram,0x10085798) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __cdecl16near FUN_1008_5699(void)

{
  ulong uVar1;
  undefined8 *puVar2;
  int iVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  bool bVar4;
  
  FUN_1008_57b5();
  _DAT_1628_18d8 = 0;
  iVar3 = DAT_1628_18c2 + -0x3ffe;
  if (iVar3 != 0 && 0x3ffd < DAT_1628_18c2) {
    if ((0x1b < iVar3) && (*(undefined1 *)(unaff_BP + -0x11) = 6, 0x1f < iVar3)) {
      *(undefined1 *)(unaff_BP + -0x11) = 5;
      DAT_1628_1210 = (double)_DAT_1628_1730;
      return (undefined8 *)&DAT_1628_1210;
    }
    do {
      bVar4 = (int)DAT_1628_18b2 < 0;
      DAT_1628_18b2 = DAT_1628_18b2 << 1;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1628_18b4) << 1;
      DAT_1628_18b4 = (uint)uVar1 | (uint)bVar4;
      bVar4 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1628_18b6) << 1;
      DAT_1628_18b6 = (uint)uVar1 | (uint)bVar4;
      bVar4 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1628_18b8) << 1;
      DAT_1628_18b8 = (uint)uVar1 | (uint)bVar4;
      bVar4 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1628_18ba) << 1;
      DAT_1628_18ba = (uint)uVar1 | (uint)bVar4;
      bVar4 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1628_18bc) << 1;
      DAT_1628_18bc = (uint)uVar1 | (uint)bVar4;
      bVar4 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1628_18be) << 1;
      DAT_1628_18be = (uint)uVar1 | (uint)bVar4;
      bVar4 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1628_18c0) << 1;
      DAT_1628_18c0 = (uint)uVar1 | (uint)bVar4;
      _DAT_1628_18d8 = _DAT_1628_18d8 << 1 | (uint)((uVar1 & 0x10000) != 0);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    DAT_1628_18c2 = 0x3ffe;
    DAT_1628_18da = _DAT_1628_18d8;
    if ((uVar1 & 0x8000) == 0) {
      FUN_1008_594c();
    }
  }
  _DAT_1628_18d8 = _DAT_1628_18d8 + (int)DAT_1628_18dc;
  if ((_DAT_1628_18d8 & 2) != 0) {
    DAT_1628_18de = ~DAT_1628_18de;
  }
  puVar2 = DAT_1628_18dc;
  if (-1 < iVar3) {
    DAT_1628_18b4 = ~DAT_1628_18b4;
    DAT_1628_18b6 = ~DAT_1628_18b6;
    DAT_1628_18b8 = ~DAT_1628_18b8;
    DAT_1628_18ba = ~DAT_1628_18ba;
    DAT_1628_18bc = ~DAT_1628_18bc;
    DAT_1628_18be = ~DAT_1628_18be;
    DAT_1628_18c0 = ~DAT_1628_18c0;
    DAT_1628_18b2 = ~DAT_1628_18b2 + 1;
    puVar2 = (undefined8 *)FUN_1008_594c();
    _DAT_1628_18d8 = _DAT_1628_18d8 + 1;
  }
  DAT_1628_18c2 = DAT_1628_18c2 + 1;
  if ((DAT_1628_18b8 & 0x8000) != 0) {
    DAT_1628_18ba = DAT_1628_18ba + 1;
  }
  return puVar2;
}


