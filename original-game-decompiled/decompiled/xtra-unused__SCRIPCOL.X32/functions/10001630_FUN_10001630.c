
/* ==== FUN_10001630 @ 10001630 ==== 
 * signature: undefined4 __stdcall FUN_10001630(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10001630-1000167e
 */

undefined4 FUN_10001630(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10001480(param_2,(undefined *)0x0,thunk_FUN_100015f0,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}


