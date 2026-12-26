
/* ==== FUN_0041975d @ 0041975d ==== 
 * signature: undefined4 __stdcall FUN_0041975d(undefined4 param_1, int * param_2)
 * body: 0041975d-0041978e
 */

undefined4 FUN_0041975d(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_0041701e(param_1);
  if (*param_2 == 0x23f) {
    uVar1 = 0x80040bbc;
    if (param_2[1] == 0x24a) {
      uVar1 = 0x80040bbc;
    }
  }
  else {
    uVar1 = 0x80040bbb;
  }
  return uVar1;
}


