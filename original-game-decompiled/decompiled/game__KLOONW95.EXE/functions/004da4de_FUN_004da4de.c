
/* ==== FUN_004da4de @ 004da4de ==== 
 * signature: undefined __stdcall FUN_004da4de(short param_1, short param_2)
 * body: 004da4de-004da585
 */

void FUN_004da4de(short param_1,short param_2)

{
  bool bVar1;
  
  if ((*(short *)(DAT_005365d0 + 0x32) == param_1) && (*(short *)(DAT_005365d0 + 0x30) == param_2))
  {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  *(short *)(DAT_005365d0 + 0x32) = param_1;
  *(undefined2 *)(DAT_0052adb4 + 0x38) = *(undefined2 *)(DAT_005365d0 + 0x32);
  *(short *)(DAT_005365d0 + 0x30) = param_2;
  *(undefined2 *)(DAT_0052adb4 + 0x36) = *(undefined2 *)(DAT_005365d0 + 0x30);
  if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
    FUN_004dab36((short *)(DAT_0052adb4 + 0x38),(short *)(DAT_0052adb4 + 0x36));
  }
  if (((!bVar1) || (*(short *)(DAT_0052adb4 + 0x100) == 0)) && (*(int *)(DAT_005365d0 + 100) != 0))
  {
    FUN_004da3f9();
  }
  return;
}


