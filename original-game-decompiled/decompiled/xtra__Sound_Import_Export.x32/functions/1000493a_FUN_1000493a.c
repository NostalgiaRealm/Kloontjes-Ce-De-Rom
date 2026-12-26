
/* ==== FUN_1000493a @ 1000493a ==== 
 * signature: undefined4 __stdcall FUN_1000493a(int param_1, undefined4 * param_2)
 * body: 1000493a-10004958
 */

undefined4 FUN_1000493a(int param_1,undefined4 *param_2)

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


