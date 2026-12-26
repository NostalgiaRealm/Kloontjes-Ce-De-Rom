
/* ==== FUN_004af369 @ 004af369 ==== 
 * signature: int __stdcall FUN_004af369(undefined4 param_1, int * param_2)
 * body: 004af369-004af3d6
 */

int FUN_004af369(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int **ppiVar6;
  int *local_8;
  
  ppiVar6 = &local_8;
  local_8 = (int *)0x0;
  puVar5 = &DAT_005240e8;
  *param_2 = 0;
  piVar4 = (int *)&DAT_00524028;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar4,puVar5,(int *)ppiVar6);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0xc))(local_8,param_2);
    iVar3 = 0;
    if (iVar2 == 0) goto LAB_004af3bb;
  }
  piVar1 = (int *)*param_2;
  iVar3 = iVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_004af3bb:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


