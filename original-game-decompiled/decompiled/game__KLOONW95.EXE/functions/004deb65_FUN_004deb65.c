
/* ==== FUN_004deb65 @ 004deb65 ==== 
 * signature: undefined __stdcall FUN_004deb65(undefined4 * param_1)
 * body: 004deb65-004debde
 */

void FUN_004deb65(undefined4 *param_1)

{
  ushort uVar1;
  
  *(undefined4 *)(DAT_005365d0 + 0x30) = *param_1;
  *(undefined4 *)(DAT_0052adb4 + 0x36) = *(undefined4 *)(DAT_005365d0 + 0x30);
  if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
    FUN_004dab36((short *)(DAT_0052adb4 + 0x38),(short *)(DAT_0052adb4 + 0x36));
  }
  FUN_004de049(*(short *)((int)param_1 + 6),*(short *)(param_1 + 1));
  uVar1 = *(ushort *)(param_1 + 2);
  if ((short)uVar1 < 0) {
    FUN_004ddedf(uVar1 & 0x7fff);
    FUN_004ddff8(*(uint **)((int)param_1 + 10));
  }
  else {
    FUN_004ddedf(uVar1);
    FUN_004ddf65((void *)((int)param_1 + 10));
  }
  return;
}


