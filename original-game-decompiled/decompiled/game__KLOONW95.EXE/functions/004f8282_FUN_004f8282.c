
/* ==== FUN_004f8282 @ 004f8282 ==== 
 * signature: undefined __stdcall FUN_004f8282(int param_1, short param_2)
 * body: 004f8282-004f82d1
 */

void FUN_004f8282(int param_1,short param_2)

{
  undefined4 uVar1;
  
  if (param_2 == -1) {
    param_2 = 0;
  }
  else {
    *(short *)(param_1 + 0x5f16) = param_2;
  }
  if (*(short *)(param_1 + 0x5f14) != param_2) {
    FUN_004f8337(param_1);
  }
  if ((param_2 != 0) && (uVar1 = FUN_00407a49(DAT_0053180e), (char)uVar1 == '\0')) {
    return;
  }
  FUN_004f81f7(param_1,param_2);
  return;
}


