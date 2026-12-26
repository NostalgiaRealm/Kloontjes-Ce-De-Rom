
/* ==== FUN_004530a6 @ 004530a6 ==== 
 * signature: int __stdcall FUN_004530a6(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 004530a6-0045310c
 */

int FUN_004530a6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0045587a(&local_14);
  local_20 = 0;
  local_1c = 0;
  local_18 = param_2;
  local_c = param_3;
  local_8 = param_4;
  iVar1 = FUN_0044a057((short *)(*(int *)(param_1 + 4) + 0x18),&local_20);
  if (param_5 == (int *)0x0) {
    FUN_00455860(&local_14);
  }
  else {
    *param_5 = local_14;
    param_5[1] = local_10;
  }
  return iVar1;
}


