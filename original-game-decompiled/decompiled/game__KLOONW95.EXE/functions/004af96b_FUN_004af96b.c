
/* ==== FUN_004af96b @ 004af96b ==== 
 * signature: int __stdcall FUN_004af96b(undefined4 param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 004af96b-004afbae
 */

int FUN_004af96b(uint param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined3 extraout_var;
  int *piVar5;
  size_t sVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined *puVar11;
  int **ppiVar12;
  undefined1 local_378 [264];
  undefined1 local_270;
  undefined1 local_26f [263];
  int local_168 [70];
  undefined4 local_50 [10];
  int local_28 [5];
  int *local_14;
  int *local_10;
  int *local_c;
  undefined2 local_6;
  
  iVar8 = 0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  local_14 = (int *)0x0;
  if (param_2 == (int *)0x0) {
    iVar9 = -0x7ffbffff;
  }
  else {
    *param_2 = 0;
    piVar3 = (int *)FUN_0041701e(param_1);
    cVar1 = FUN_00414b16(piVar3);
    if (cVar1 == '\0') {
      ppiVar12 = &local_10;
      puVar11 = &DAT_00524088;
      piVar10 = (int *)&DAT_00524028;
      piVar5 = (int *)FUN_0044eb11();
      iVar9 = FUN_00505750(piVar5,piVar10,puVar11,(int *)ppiVar12);
      if (iVar9 == 0) {
        ppiVar12 = &local_c;
        puVar11 = &DAT_005240c8;
        piVar10 = (int *)&DAT_00524028;
        piVar5 = (int *)FUN_0044eb11();
        iVar9 = FUN_00505750(piVar5,piVar10,puVar11,(int *)ppiVar12);
        if ((iVar9 == 0) && (iVar9 = (**(code **)(*local_c + 0xc))(local_c,param_2), iVar9 == 0)) {
          sVar6 = FUN_00415007(piVar3,0x10,&local_270,0x104);
          if (sVar6 == 0) {
            iVar9 = -0x7ffbffff;
          }
          else {
            iVar9 = (**(code **)(*local_10 + 0xc))(local_10,local_26f,&local_6);
            if (iVar9 == 0) {
              local_28[2] = 1;
              local_28[3] = 0xffffffff;
              local_28[0]._0_2_ = local_6;
              local_28[1] = 0;
              local_28[4] = 0;
              if (param_3 != (int *)0x0) {
                piVar3 = local_28;
                for (iVar9 = 5; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *param_3 = *piVar3;
                  piVar3 = piVar3 + 1;
                  param_3 = param_3 + 1;
                }
              }
              puVar7 = (undefined4 *)FUN_0041422f((short)param_1);
              if (param_4 == (undefined4 *)0x0) {
                FUN_00421a96(local_50,*puVar7,(int)*(short *)(puVar7 + 2));
                param_4 = local_50;
              }
              piVar3 = (int *)FUN_00417704(param_1,6,param_4,0);
              if (piVar3 != (int *)0x0) {
                local_14 = piVar3;
                iVar9 = (**(code **)(*local_c + 0x18))(local_c,*param_2,local_28,piVar3);
                goto joined_r0x004afb52;
              }
              iVar9 = -0x7ffbffff;
            }
          }
        }
      }
    }
    else {
      uVar4 = FUN_00414d40(piVar3,param_1,local_168);
      if (((short)uVar4 != 0) || (iVar9 = FUN_004b016b(local_168,param_2,param_3), iVar9 == 0))
      goto LAB_004afb71;
      bVar2 = FUN_0041717c(param_1,6);
      if (CONCAT31(extraout_var,bVar2) != 0) {
        FUN_004b8a59(s_kMoaCfFormat_AIFF_0052a100,local_378,0x104);
        iVar9 = FUN_004b02a6(local_168,(int)local_378,param_2,param_3);
      }
joined_r0x004afb52:
      if (iVar9 == 0) goto LAB_004afb71;
    }
  }
  iVar8 = iVar9;
  if ((param_2 != (int *)0x0) && (piVar3 = (int *)*param_2, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *param_2 = 0;
  }
LAB_004afb71:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  return iVar8;
}


