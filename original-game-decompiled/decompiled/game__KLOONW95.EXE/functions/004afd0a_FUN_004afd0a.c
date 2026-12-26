
/* ==== FUN_004afd0a @ 004afd0a ==== 
 * signature: int __stdcall FUN_004afd0a(uint * param_1, int * param_2, undefined4 param_3)
 * body: 004afd0a-004afdc4
 */

int FUN_004afd0a(uint *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  int *local_c [2];
  
  iVar3 = 0;
  local_c[0] = (int *)0x0;
  FUN_005038de(param_1);
  if (param_2 == (int *)0x0) {
    iVar4 = -0x7ffbffff;
  }
  else {
    ppiVar7 = local_c;
    *param_2 = 0;
    puVar6 = &DAT_005240c8;
    piVar5 = (int *)&DAT_00524028;
    piVar1 = (int *)FUN_0044eb11();
    iVar4 = FUN_00505750(piVar1,piVar5,puVar6,(int *)ppiVar7);
    if ((iVar4 == 0) && (iVar4 = (**(code **)(*local_c[0] + 0xc))(local_c[0],param_2), iVar4 == 0))
    {
      uVar2 = FUN_005038a0(param_1);
      iVar4 = (**(code **)(*local_c[0] + 0x10))(local_c[0],*param_2,param_3,*param_1,uVar2);
      if (iVar4 == 0) goto LAB_004afd9d;
    }
  }
  iVar3 = iVar4;
  if ((param_2 != (int *)0x0) && (piVar1 = (int *)*param_2, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_2 = 0;
  }
LAB_004afd9d:
  if (local_c[0] != (int *)0x0) {
    (**(code **)(*local_c[0] + 8))(local_c[0]);
  }
  FUN_00503904(param_1);
  return iVar3;
}


