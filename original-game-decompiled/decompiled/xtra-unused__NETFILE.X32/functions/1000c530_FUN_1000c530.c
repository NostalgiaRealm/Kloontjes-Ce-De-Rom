
/* ==== FUN_1000c530 @ 1000c530 ==== 
 * signature: undefined4 __stdcall FUN_1000c530(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000c530-1000c57e
 */

undefined4 FUN_1000c530(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  code *local_4;
  
  local_8 = param_3;
  local_4 = (code *)0x0;
  FUN_1000beb0(param_2,(undefined *)0x0,thunk_FUN_1000c4f0,&local_8);
  if (local_4 != (code *)0x0) {
    uVar1 = (*local_4)(param_1,param_4);
    return uVar1;
  }
  return 0x80040004;
}


