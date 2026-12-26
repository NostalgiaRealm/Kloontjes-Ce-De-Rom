
/* ==== FUN_10004474 @ 10004474 ==== 
 * signature: int __stdcall FUN_10004474(int * param_1)
 * body: 10004474-100044bd
 */

int FUN_10004474(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)param_1[7] + 0x10))((int *)param_1[7],param_1[0x4dc]);
  if (iVar1 == 1) {
    iVar1 = (**(code **)(*param_1 + 0x94))(param_1);
  }
  else {
    iVar1 = (**(code **)(*(int *)param_1[0x4d5] + 0x18))((int *)param_1[0x4d5]);
  }
  iVar2 = 0;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x98))(param_1,iVar1);
    iVar2 = iVar1;
  }
  return iVar2;
}


