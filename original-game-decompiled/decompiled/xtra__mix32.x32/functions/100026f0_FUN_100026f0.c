
/* ==== FUN_100026f0 @ 100026f0 ==== 
 * signature: int __stdcall FUN_100026f0(int param_1, undefined4 * param_2)
 * body: 100026f0-100027b0
 */

int FUN_100026f0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *unaff_EBX;
  int iVar2;
  int iVar3;
  int *local_8;
  undefined4 local_4;
  
  iVar2 = 0;
  local_4 = 0;
  local_8 = (int *)0x0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))(piVar1);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfffe;
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x24))
                      (piVar1,*(undefined4 *)(param_1 + 0xc),&DAT_1001b458,&local_8);
    if (((iVar3 == 0) &&
        (iVar3 = FUN_100112a0(*(int **)(*(int *)(param_1 + 4) + 8),local_8,(int *)&stack0xfffffff4),
        iVar3 == 0)) &&
       ((param_1 == 0 || (iVar3 = (**(code **)(*unaff_EBX + 0x14))(unaff_EBX,param_1), iVar3 == 0)))
       ) goto LAB_10002781;
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  unaff_EBX = (int *)0x0;
  iVar2 = iVar3;
LAB_10002781:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_2 = unaff_EBX;
  return iVar2;
}


