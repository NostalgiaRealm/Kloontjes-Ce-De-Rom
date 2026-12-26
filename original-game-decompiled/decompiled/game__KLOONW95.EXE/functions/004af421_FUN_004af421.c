
/* ==== FUN_004af421 @ 004af421 ==== 
 * signature: int __stdcall FUN_004af421(undefined4 param_1, undefined4 param_2)
 * body: 004af421-004af4e7
 */

int FUN_004af421(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int **ppiVar6;
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  ppiVar6 = &local_8;
  local_8 = (int *)0x0;
  puVar5 = &DAT_005240c8;
  local_c = (int *)0x0;
  piVar4 = (int *)&DAT_00524028;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar4,puVar5,(int *)ppiVar6);
  if (iVar2 == 0) {
    ppiVar6 = &local_c;
    puVar5 = &DAT_00524088;
    piVar4 = (int *)&DAT_00524028;
    piVar1 = (int *)FUN_0044eb11();
    iVar2 = FUN_00505750(piVar1,piVar4,puVar5,(int *)ppiVar6);
    if (iVar2 == 0) {
      local_20[0] = 0;
      local_1c = 0;
      local_18 = 1;
      local_14 = 0xffffffff;
      local_10 = 0x7fffffff;
      iVar2 = (**(code **)(*local_c + 0xc))(local_c,s_kMoaCfFormat_sndSamples_0052a0d0,local_20);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*local_8 + 0x24))(local_8,param_1,local_20,param_2);
        iVar3 = 0;
        if (iVar2 == 0) goto LAB_004af4bc;
      }
    }
  }
  iVar3 = iVar2;
LAB_004af4bc:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar3;
}


