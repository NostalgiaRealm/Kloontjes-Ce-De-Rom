
/* ==== FUN_10005730 @ 10005730 ==== 
 * signature: undefined __stdcall FUN_10005730(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10005730-10005755
 */

void FUN_10005730(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1[3];
  (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3,param_4);
  param_1[3] = iVar1;
  return;
}


