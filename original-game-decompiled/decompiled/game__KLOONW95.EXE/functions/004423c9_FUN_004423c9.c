
/* ==== FUN_004423c9 @ 004423c9 ==== 
 * signature: undefined4 __stdcall FUN_004423c9(int param_1)
 * body: 004423c9-0044241e
 */

undefined4 FUN_004423c9(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x2a) != 0) {
    uVar1 = FUN_00504134();
    FUN_005041b6();
    FUN_004423ab();
    FUN_0050407e();
  }
  return uVar1;
}


