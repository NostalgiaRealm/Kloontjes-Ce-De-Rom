
/* ==== FUN_004c5558 @ 004c5558 ==== 
 * signature: undefined __stdcall FUN_004c5558(void)
 * body: 004c5558-004c55c8
 */

void FUN_004c5558(void)

{
  HGDIOBJ pvVar1;
  int iVar2;
  short sVar3;
  
  if (DAT_0052ad9c == 0) {
    FUN_004c550c();
  }
  else {
    pvVar1 = SelectObject(DAT_0052adb8,DAT_005367a0);
    *(undefined4 *)(DAT_0052adb4 + 0x4e) = 0;
    DeleteObject(pvVar1);
  }
  sVar3 = 0;
  do {
    iVar2 = DAT_0052adb4 + sVar3 * 0x14;
    pvVar1 = *(HGDIOBJ *)(iVar2 + 0x56);
    if (pvVar1 != (HGDIOBJ)0x0) {
      if ((*(byte *)(iVar2 + 0x52) & 1) == 0) {
        FUN_004c552c(pvVar1);
      }
      *(undefined4 *)(DAT_0052adb4 + 0x56 + sVar3 * 0x14) = 0;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  return;
}


