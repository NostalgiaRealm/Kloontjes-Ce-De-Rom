
/* ==== FUN_004a9ec7 @ 004a9ec7 ==== 
 * signature: undefined __stdcall FUN_004a9ec7(short param_1)
 * body: 004a9ec7-004a9fa6
 */

void FUN_004a9ec7(short param_1)

{
  short sVar1;
  int iVar2;
  UINT uHilite;
  bool bVar3;
  short local_2;
  
  if (param_1 != 0) {
    local_2 = 0;
    sVar1 = *(short *)(DAT_00529b34 + 0x84);
    bVar3 = sVar1 == 0;
    if (0 < sVar1) {
      do {
        if (*(short *)(DAT_00529b34 + 0x86 + local_2 * 2) == param_1) break;
        local_2 = local_2 + 1;
      } while (local_2 < sVar1);
      bVar3 = sVar1 == local_2;
    }
    if (bVar3) {
      param_1 = 0;
    }
    if (DAT_005280e4 == 0) {
      local_2 = local_2 + 1;
    }
    if (local_2 == 0) {
      local_2 = sVar1;
    }
  }
  if (param_1 == 0) {
    uHilite = 0x400;
    local_2 = *(short *)(DAT_00529b34 + 0x82);
    *(short *)(DAT_00529b34 + 0x82) = 0;
  }
  else {
    uHilite = 0x480;
    *(short *)(DAT_00529b34 + 0x82) = local_2;
  }
  if (local_2 != 0) {
    iVar2 = GetMenuItemCount(DAT_0052cfc4);
    HiliteMenuItem(DAT_005371b4,DAT_0052cfc4,
                   ((int)(short)(ushort)(iVar2 != *(short *)(DAT_00529b34 + 0x84)) + (int)local_2) -
                   1,uHilite);
  }
  *DAT_00537238 = param_1;
  return;
}


