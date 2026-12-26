
/* ==== FUN_004dd603 @ 004dd603 ==== 
 * signature: undefined __stdcall FUN_004dd603(undefined4 param_1)
 * body: 004dd603-004dd66b
 */

void FUN_004dd603(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sStack_a;
  short sStack_6;
  
  if (((*(int *)(DAT_005365d0 + 0x68) == 0) ||
      (pcVar1 = *(code **)(*(int *)(DAT_005365d0 + 0x68) + 4), pcVar1 == (code *)0x0)) ||
     (pcVar1 == FUN_004dd66c)) {
    uVar2 = *(undefined4 *)(DAT_005365d0 + 0x30);
    uVar3 = *(undefined4 *)(DAT_0052adb4 + 0x36);
    sStack_6 = (short)((uint)uVar2 >> 0x10);
    sStack_a = (short)((uint)uVar3 >> 0x10);
    FUN_004da4de(param_1._2_2_,(short)param_1);
    FUN_004dd06e(sStack_6,(short)uVar2,sStack_a,(short)uVar3);
    *DAT_005371a8 = *DAT_005371a8 | 0x80;
  }
  else {
    (*pcVar1)(param_1);
  }
  return;
}


