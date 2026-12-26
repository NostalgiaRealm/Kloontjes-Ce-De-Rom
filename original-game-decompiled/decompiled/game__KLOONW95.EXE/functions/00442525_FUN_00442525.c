
/* ==== FUN_00442525 @ 00442525 ==== 
 * signature: undefined4 __stdcall FUN_00442525(int param_1)
 * body: 00442525-0044253f
 */

undefined4 FUN_00442525(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2a) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_005041b6();
  }
  return uVar1;
}


