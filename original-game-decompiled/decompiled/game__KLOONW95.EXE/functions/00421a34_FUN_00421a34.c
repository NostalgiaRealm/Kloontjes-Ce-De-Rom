
/* ==== FUN_00421a34 @ 00421a34 ==== 
 * signature: int __stdcall FUN_00421a34(int * param_1)
 * body: 00421a34-00421a80
 */

int FUN_00421a34(int *param_1)

{
  int iVar1;
  undefined4 local_18;
  int *local_14;
  undefined4 local_10;
  int local_c [2];
  
  FUN_00455cf3(*(undefined4 **)((int)param_1 + 10),local_c);
  local_14 = local_c;
  local_18 = 399;
  local_10 = 1;
  *(undefined4 **)((int)param_1 + 10) = &local_18;
  iVar1 = FUN_0042199c(param_1);
  *(int *)((int)param_1 + 0x1a) = iVar1;
  FUN_00455860(local_c);
  return iVar1;
}


