
/* ==== FUN_004ddcaf @ 004ddcaf ==== 
 * signature: undefined __stdcall FUN_004ddcaf(void)
 * body: 004ddcaf-004ddd42
 */

void FUN_004ddcaf(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0052adb4 == (byte *)0x0) {
    DAT_0052adb8 = 0;
  }
  else {
    DAT_0052adb8 = *(undefined4 *)(DAT_0052adb4 + 10);
  }
  if (*(short *)(DAT_005365d0 + 6) < 0) {
    piVar1 = *(int **)(DAT_005365d0 + 2);
    if ((piVar1 != (int *)0x0) && (iVar2 = *piVar1, *(short *)(iVar2 + 0xe) == -0x4000)) {
      if (((*(byte *)(iVar2 + 0x32) & 0x20) == 0) || (*(int *)(iVar2 + 0x34) == 0)) {
        DAT_0052ad9c = 0;
      }
      else {
        DAT_0052ad9c = 1;
      }
      if (DAT_0052ad9c == 0) {
        return;
      }
      FUN_004c7841(**(int **)(DAT_005365d0 + 2));
      goto LAB_004ddd31;
    }
  }
  DAT_0052ad9c = 0;
LAB_004ddd31:
  if (DAT_0052ad9c != 0) {
    *DAT_0052adb4 = *DAT_0052adb4 | 0x80;
  }
  return;
}


