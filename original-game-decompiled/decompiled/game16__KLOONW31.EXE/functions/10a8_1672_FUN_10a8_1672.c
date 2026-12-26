
/* ==== FUN_10a8_1672 @ 10a8:1672 ==== 
 * signature: undefined __stdcall16far FUN_10a8_1672(int * param_1, undefined2 param_2, ulong * param_3, undefined2 param_4)
 * body: 10a8:1672-10a8:16c7
 */

void __stdcall16far FUN_10a8_1672(int *param_1,undefined2 param_2,ulong *param_3,undefined2 param_4)

{
  undefined4 local_6;
  
  local_6 = (ulong *)CONCAT22(param_4,param_3);
  FUN_15d0_ac4a((ulong *)CONCAT22(param_4,param_3),(long)param_1[1],(long)*param_1);
  *(int *)((int)*local_6 + 0x24) = param_1[2];
  *(int *)((int)*local_6 + 0x38) = param_1[3];
  return;
}


