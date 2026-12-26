
/* ==== FUN_004c5b38 @ 004c5b38 ==== 
 * signature: undefined __stdcall FUN_004c5b38(void * param_1, int param_2)
 * body: 004c5b38-004c5d60
 */

void FUN_004c5b38(void *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 local_14;
  short local_10;
  uint local_c;
  uint local_8;
  
  if ((*(short *)(DAT_005365d0 + 6) < 0) &&
     (((DAT_0052ac74 != 0 || (DAT_0052ad9c != 0)) && (DAT_0052adc8 < 9)))) {
    local_8 = FUN_004de2e3((short)*(undefined4 *)(DAT_005365d0 + 0x54));
    local_c = FUN_004de2e3((short)*(undefined4 *)(DAT_005365d0 + 0x50));
  }
  else {
    local_c = *(uint *)(DAT_0052adb4 + 0x116);
    local_8 = *(uint *)(DAT_0052adb4 + 0x11e);
    if ((DAT_0052ad9c != 0) && (DAT_0052adc8 == 0x10)) {
      FUN_004c5afd(&local_c);
      FUN_004c5afd(&local_8);
    }
  }
  if ((param_2 != 0) && (local_c == local_8)) {
    iVar1 = _memcmp(param_1,DAT_00537338,8);
    if (iVar1 == 0) {
      local_8 = 0xffffff;
    }
  }
  if ((DAT_0052adb4[0x12e] == 1) && (local_c != local_8)) {
    iVar1 = _memcmp(param_1,DAT_00537338,8);
    if (iVar1 != 0) {
      iVar1 = _memcmp(param_1,DAT_00537438,8);
      if (iVar1 != 0) {
        if ((*DAT_0052adb4 & 2) == 0) {
          iVar1 = *(int *)(DAT_005365d0 + 0x50) - *(int *)(DAT_005365d0 + 0x54);
        }
        else {
          iVar1 = _memcmp((void *)(DAT_005365d0 + 0x24),(void *)(DAT_005365d0 + 0x2a),6);
        }
        if (iVar1 != 0) {
          local_14._0_2_ = (ushort)*(undefined4 *)(DAT_0052adb4 + 0xf2);
          local_14._2_2_ = (short)((uint)*(undefined4 *)(DAT_0052adb4 + 0xf2) >> 0x10);
          bVar2 = local_14._2_2_ == 0;
          local_14 = (uint)CONCAT12(bVar2,(ushort)((ushort)local_14 == 0));
          local_10 = -(((ushort)bVar2 - (ushort)bVar2) -
                      (ushort)(*(short *)(DAT_0052adb4 + 0xf6) == 0));
          local_c = FUN_004dbe2b((ushort *)&local_14);
        }
      }
    }
  }
  if ((DAT_0052a2b8 != 0) && (DAT_0052a358 == DAT_0052adb8)) {
    if (((local_c & 0xffffff) != 0xffffff) || ((local_8 & 0xffffff) != 0xffffff)) {
      local_c = 0;
    }
    local_8 = 0xffffff;
  }
  *(uint *)(DAT_0052adb4 + 0x11a) = local_c;
  SetTextColor(DAT_0052adb8,*(COLORREF *)(DAT_0052adb4 + 0x11a));
  *(uint *)(DAT_0052adb4 + 0x122) = local_8;
  SetBkColor(DAT_0052adb8,*(COLORREF *)(DAT_0052adb4 + 0x122));
  return;
}


