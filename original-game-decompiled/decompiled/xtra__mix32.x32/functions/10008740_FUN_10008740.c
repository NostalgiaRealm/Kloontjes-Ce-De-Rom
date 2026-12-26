
/* ==== FUN_10008740 @ 10008740 ==== 
 * signature: undefined4 __stdcall FUN_10008740(int param_1)
 * body: 10008740-10008756
 */

undefined4 FUN_10008740(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x110) == -1) {
    uVar1 = 0x80040050;
  }
  return uVar1;
}


