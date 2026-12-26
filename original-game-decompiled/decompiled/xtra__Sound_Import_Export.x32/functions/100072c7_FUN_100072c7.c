
/* ==== FUN_100072c7 @ 100072c7 ==== 
 * signature: undefined4 __stdcall FUN_100072c7(int param_1, undefined4 * param_2)
 * body: 100072c7-100072e5
 */

undefined4 FUN_100072c7(int param_1,undefined4 *param_2)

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


