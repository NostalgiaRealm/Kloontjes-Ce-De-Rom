
/* ==== FUN_100027c0 @ 100027c0 ==== 
 * signature: int __stdcall FUN_100027c0(int param_1, undefined4 * param_2)
 * body: 100027c0-10002851
 */

int FUN_100027c0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *unaff_EBX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))(piVar1);
  if (piVar1 == (int *)0x0) {
    iVar3 = -0x7ffbfffe;
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x24))
                      (piVar1,*(undefined4 *)(param_1 + 0xc),&DAT_1001b468,&stack0xfffffff8);
    if ((iVar3 == 0) &&
       ((param_1 == 0 || (iVar3 = (**(code **)(*unaff_EBX + 0x14))(unaff_EBX,param_1), iVar3 == 0)))
       ) goto LAB_10002833;
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX);
  }
  unaff_EBX = (int *)0x0;
  iVar2 = iVar3;
LAB_10002833:
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_2 = unaff_EBX;
  return iVar2;
}


