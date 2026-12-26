
/* ==== FUN_1000ae01 @ 1000ae01 ==== 
 * signature: undefined4 __stdcall FUN_1000ae01(int param_1, undefined4 * param_2)
 * body: 1000ae01-1000ae1f
 */

undefined4 FUN_1000ae01(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 0x80040001;
  }
  else {
    *param_2 = 0xffffffff;
  }
  return uVar1;
}


