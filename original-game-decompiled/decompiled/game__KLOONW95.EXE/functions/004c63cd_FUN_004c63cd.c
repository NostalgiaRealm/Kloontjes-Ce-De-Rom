
/* ==== FUN_004c63cd @ 004c63cd ==== 
 * signature: undefined __stdcall FUN_004c63cd(void)
 * body: 004c63cd-004c646d
 */

void FUN_004c63cd(void)

{
  uint uVar1;
  undefined4 local_8;
  
  local_8 = *(undefined4 *)(DAT_005365d0 + 0x34);
  if (*(int *)(DAT_0052adb4 + 0x12) != 0) {
    FUN_004dae7e((short *)((int)&local_8 + 2),(short *)&local_8);
  }
  if (((*(int *)(DAT_0052adb4 + 0x130) != 0) && (local_8._2_2_ != 0)) && ((short)local_8 != 0)) {
    uVar1 = FUN_004f2cc9(*(uint *)(DAT_0052adb4 + 0x134),(int)local_8._2_2_);
    local_8._2_2_ = (short)uVar1;
    if ((short)uVar1 == 0) {
      local_8._2_2_ = 1;
    }
    uVar1 = FUN_004f2cc9(*(uint *)(DAT_0052adb4 + 0x134),(int)(short)local_8);
    local_8 = CONCAT22(local_8._2_2_,(short)uVar1);
    if ((short)uVar1 == 0) {
      local_8 = CONCAT22(local_8._2_2_,1);
    }
  }
  *(undefined4 *)(DAT_0052adb4 + 0x3a) = local_8;
  return;
}


