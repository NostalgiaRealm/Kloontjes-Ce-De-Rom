
/* ==== FUN_004ddf65 @ 004ddf65 ==== 
 * signature: undefined __stdcall FUN_004ddf65(void * param_1)
 * body: 004ddf65-004ddff7
 */

void FUN_004ddf65(void *param_1)

{
  int iVar1;
  
  *(byte *)(DAT_0052adb4 + 0xfe) = *(byte *)(DAT_0052adb4 + 0xfe) | 1;
  iVar1 = FUN_004c61a1(0,param_1);
  if (iVar1 != 0) {
    iVar1 = _memcmp(param_1,DAT_00537338,8);
    if (iVar1 == 0) {
      *(undefined2 *)(DAT_0052adb4 + 0x12a) = 0;
    }
    else if ((*(short *)(DAT_005365d0 + 0x38) == 10) && (*(short *)(DAT_0052adb4 + 0x12a) == 2)) {
      *(short *)(DAT_0052adb4 + 0x12a) = 0;
    }
    else {
      *(undefined2 *)(DAT_0052adb4 + 0x12a) = 2;
    }
  }
  if (*(short *)(DAT_0052adb4 + 0x12a) != *(short *)(DAT_0052adb4 + 300)) {
    *(byte *)(DAT_0052adb4 + 0x48) = *(byte *)(DAT_0052adb4 + 0x48) | 1;
  }
  return;
}


