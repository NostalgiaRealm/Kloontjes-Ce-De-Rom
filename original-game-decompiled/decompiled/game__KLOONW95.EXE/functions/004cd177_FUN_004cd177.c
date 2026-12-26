
/* ==== FUN_004cd177 @ 004cd177 ==== 
 * signature: undefined __stdcall FUN_004cd177(undefined4 param_1, short param_2)
 * body: 004cd177-004cd22d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cd177(undefined4 param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(DAT_005365d0 + 0x2a);
  _DAT_00536748 = uVar1;
  uVar1 = _DAT_00536748;
  DAT_0053674c = *(ushort *)(DAT_005365d0 + 0x2e);
  if (param_2 < 9) {
    DAT_00536771 = *(undefined1 *)(DAT_005365d0 + 0x54);
  }
  else {
    DAT_0053674a = (ushort)(uVar1 >> 0x10);
    if (param_2 == 0x10) {
      DAT_00536764 = (uVar1 >> 1 & 0x7c1f | (uint)(DAT_0053674a >> 6)) & 0xffffffe0 |
                     (uint)(DAT_0053674c >> 0xb);
    }
    else if ((param_2 == 0x18) || (param_2 == 0x20)) {
      DAT_00536764 = (uVar1 & 0xff00) << 8 | (uint)(DAT_0053674c >> 8) | DAT_0053674a & 0xff00;
    }
  }
  _DAT_00536748 = uVar1;
  return;
}


