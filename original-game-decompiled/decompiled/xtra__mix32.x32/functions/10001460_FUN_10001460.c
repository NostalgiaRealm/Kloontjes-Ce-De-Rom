
/* ==== FUN_10001460 @ 10001460 ==== 
 * signature: int __stdcall FUN_10001460(undefined4 param_1, int * param_2, int * param_3, int * param_4)
 * body: 10001460-100014e0
 */

int FUN_10001460(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  DWORD DStack_30;
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14 [4];
  undefined4 local_4;
  
  piVar2 = local_14;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *param_3;
    param_3 = param_3 + 1;
    piVar2 = piVar2 + 1;
  }
  local_4 = 0x20000;
  DStack_30 = 1;
  local_20 = 0x20000;
  local_1c = param_4;
  local_18 = 0;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,local_14,&local_20);
  if (iVar1 != 0) {
    FUN_1000b580(*(undefined4 *)(*(int *)(local_14[2] + 4) + 8),
                 *(undefined4 *)(*(int *)(local_14[2] + 4) + 0xc),(LPSTGMEDIUM)&DStack_30);
    return iVar1;
  }
  (**(code **)(*param_4 + 4))(param_4);
  return 0;
}


