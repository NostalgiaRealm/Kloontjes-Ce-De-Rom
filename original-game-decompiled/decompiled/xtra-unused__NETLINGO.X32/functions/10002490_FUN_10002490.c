
/* ==== FUN_10002490 @ 10002490 ==== 
 * signature: undefined4 __stdcall FUN_10002490(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002490-100024de
 */

undefined4 FUN_10002490(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_10002280(param_2,(undefined *)0x0,thunk_FUN_10002450,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}


