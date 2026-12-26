
/* ==== FUN_0040ae78 @ 0040ae78 ==== 
 * signature: uint __stdcall FUN_0040ae78(uint param_1, uint param_2, ushort param_3, ushort param_4)
 * body: 0040ae78-0040b033
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0040ae78(uint param_1,uint param_2,ushort param_3,ushort param_4)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = DAT_005270fc;
  DAT_005270fc = DAT_005270fc & ~param_1;
  DAT_005270fc = DAT_005270fc | param_2 & param_1;
  if ((param_3 & 0x20) != 0) {
    DAT_0052a2c4 = (uint)((param_4 & 0x20) != 0);
  }
  if ((param_3 & 0x10) != 0) {
    DAT_0052a47c = (uint)((param_4 & 0x10) != 0);
  }
  if ((param_3 & 1) != 0) {
    DAT_0052ada8 = (uint)((param_4 & 1) == 0);
  }
  if ((param_3 & 2) != 0) {
    bVar2 = (param_4 & 2) != 0;
    if (DAT_0052adb4 != 0) {
      if ((bool)*(char *)(DAT_0052adb4 + 0x12f) != bVar2) {
        *(byte *)(DAT_0052adb4 + 0x48) = *(byte *)(DAT_0052adb4 + 0x48) | 1;
      }
      *(bool *)(DAT_0052adb4 + 0x12f) = bVar2;
    }
  }
  if ((param_3 & 4) != 0) {
    DAT_0052ada0 = (uint)((param_4 & 4) != 0);
  }
  if ((param_3 & 8) != 0) {
    DAT_0052a178 = (uint)((param_4 & 8) != 0);
  }
  if ((param_3 & 0x1000) != 0) {
    _DAT_0052a3d0 = (uint)((param_4 & 0x1000) != 0);
  }
  if ((param_3 & 0x2000) != 0) {
    DAT_0052a3cc = (uint)((param_4 & 0x2000) != 0);
  }
  if ((param_3 & 0x40) != 0) {
    DAT_0052a3c8 = (uint)((param_4 & 0x40) != 0);
  }
  if ((param_3 & 0x80) != 0) {
    DAT_0052ada4 = (uint)((param_4 & 0x80) != 0);
  }
  if ((param_3 & 0x100) != 0) {
    _DAT_0052a17c = (uint)((param_4 & 0x100) != 0);
  }
  if ((param_3 & 0x4000) != 0) {
    DAT_00527714 = (uint)((param_4 & 0x4000) != 0);
  }
  if ((param_3 & 0x8000) != 0) {
    DAT_0052a728 = (uint)((param_4 & 0x8000) != 0);
  }
  if ((param_3 & 0x200) != 0) {
    DAT_0052a3dc = (uint)((param_4 & 0x200) != 0);
  }
  return uVar1;
}


