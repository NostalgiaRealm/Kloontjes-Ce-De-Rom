
/* ==== FUN_004d89b5 @ 004d89b5 ==== 
 * signature: undefined __stdcall FUN_004d89b5(short param_1)
 * body: 004d89b5-004d89dd
 */

void FUN_004d89b5(short param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(DAT_005365d0 + 0x48) != param_1) {
    *(short *)(DAT_005365d0 + 0x48) = param_1;
    uVar1 = FUN_004d9bd9(param_1);
    *(short *)(DAT_0052adb4 + 0x44) = (short)uVar1;
  }
  return;
}


