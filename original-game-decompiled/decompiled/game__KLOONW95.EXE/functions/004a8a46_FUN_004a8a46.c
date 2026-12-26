
/* ==== FUN_004a8a46 @ 004a8a46 ==== 
 * signature: undefined4 __stdcall FUN_004a8a46(int param_1, undefined4 param_2)
 * body: 004a8a46-004a8a62
 */

undefined4 FUN_004a8a46(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x12) == -1) {
    uVar1 = 0x80040050;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}


