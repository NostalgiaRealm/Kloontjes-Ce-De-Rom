
/* ==== FUN_004afbaf @ 004afbaf ==== 
 * signature: int __stdcall FUN_004afbaf(undefined4 param_1, int * param_2, int * param_3)
 * body: 004afbaf-004afd09
 */

int FUN_004afbaf(undefined4 param_1,int *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  int local_24 [5];
  int *local_10;
  int *local_c;
  undefined2 local_6;
  
  iVar3 = 0;
  piVar2 = (int *)FUN_0041701e(param_1);
  local_c = (int *)0x0;
  local_10 = (int *)0x0;
  if (param_2 == (int *)0x0) {
    iVar4 = -0x7ffbffff;
  }
  else {
    *param_2 = 0;
    cVar1 = FUN_00414b16(piVar2);
    if (cVar1 == '\0') {
      if (piVar2[6] == 0) {
        iVar4 = -0x7ffbffff;
      }
      else {
        ppiVar7 = &local_c;
        puVar6 = &DAT_005240c8;
        piVar5 = (int *)&DAT_00524028;
        piVar2 = (int *)FUN_0044eb11();
        iVar4 = FUN_00505750(piVar2,piVar5,puVar6,(int *)ppiVar7);
        if (iVar4 == 0) {
          ppiVar7 = &local_10;
          puVar6 = &DAT_00524088;
          piVar5 = (int *)&DAT_00524028;
          piVar2 = (int *)FUN_0044eb11();
          iVar4 = FUN_00505750(piVar2,piVar5,puVar6,(int *)ppiVar7);
          if (iVar4 == 0) {
            (**(code **)(*local_10 + 0xc))(local_10,s_kMoaCfFormat_sndSamples_0052a0d0,&local_6);
            local_24[0]._0_2_ = local_6;
            local_24[1] = 0;
            local_24[4] = 0;
            local_24[2] = 1;
            local_24[3] = 0xffffffff;
            if (param_3 != (int *)0x0) {
              piVar2 = local_24;
              piVar5 = param_3;
              for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
                *piVar5 = *piVar2;
                piVar2 = piVar2 + 1;
                piVar5 = piVar5 + 1;
              }
            }
            iVar4 = (**(code **)(*local_c + 0xc))(local_c,param_2);
            if (iVar4 == 0) {
              iVar4 = (**(code **)(*local_c + 0x10))(local_c,*param_2,local_24,&param_1,4);
              goto LAB_004afcbc;
            }
          }
        }
      }
    }
    else {
      iVar4 = FUN_004af96b(param_1,param_2,param_3,(undefined4 *)0x0);
LAB_004afcbc:
      if (iVar4 == 0) goto LAB_004afcdd;
    }
  }
  iVar3 = iVar4;
  if ((param_2 != (int *)0x0) && (piVar2 = (int *)*param_2, piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *param_2 = 0;
  }
LAB_004afcdd:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  return iVar3;
}


