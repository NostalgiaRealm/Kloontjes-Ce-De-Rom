
/* ==== FUN_004c403b @ 004c403b ==== 
 * signature: undefined4 __stdcall FUN_004c403b(int param_1, short param_2)
 * body: 004c403b-004c40d0
 */

undefined4 FUN_004c403b(int param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((DAT_0052ad5c == 0) || (*(short *)(param_1 + 0x20) < 2)) {
LAB_004c40cc:
    uVar2 = 0;
  }
  else {
    if (param_2 < 0x10) {
      if (*(int *)(&DAT_00525540 + param_2 * 4) == 0) {
        if (param_2 < 0x10) goto LAB_004c40cc;
        goto LAB_004c4071;
      }
    }
    else {
LAB_004c4071:
      if ((DAT_0052a730 == 0) || ((DAT_0052a72c != 0 && (param_2 != 0x24)))) goto LAB_004c40cc;
    }
    iVar1 = _memcmp((void *)(DAT_0052adb4 + 0xf2),&DAT_0052a190,6);
    if (iVar1 == 0) {
      iVar1 = _memcmp((void *)(DAT_0052adb4 + 0xf8),&DAT_0052a198,6);
      if (iVar1 == 0) goto LAB_004c40cc;
    }
    uVar2 = 1;
  }
  return uVar2;
}


