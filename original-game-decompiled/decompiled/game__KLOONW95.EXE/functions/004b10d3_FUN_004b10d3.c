
/* ==== FUN_004b10d3 @ 004b10d3 ==== 
 * signature: int __stdcall FUN_004b10d3(int * param_1, undefined4 param_2, int * param_3, undefined4 * param_4)
 * body: 004b10d3-004b122e
 */

int FUN_004b10d3(int *param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int **ppiVar4;
  int *piVar5;
  undefined *puVar6;
  byte local_130;
  undefined1 local_12f [263];
  int *local_28 [8];
  undefined2 local_6;
  
  iVar2 = 0;
  local_28[7] = (int *)0x0;
  local_28[6] = (int *)0x0;
  local_28[5] = (int *)0x0;
  if (param_3 == (int *)0x0) {
    iVar3 = -0x7ffbffff;
  }
  else {
    ppiVar4 = local_28 + 7;
    puVar6 = &DAT_005240c8;
    piVar5 = (int *)&DAT_00524028;
    *param_3 = 0;
    piVar1 = (int *)FUN_0044eb11();
    iVar3 = FUN_00505750(piVar1,piVar5,puVar6,(int *)ppiVar4);
    if (iVar3 == 0) {
      ppiVar4 = local_28 + 6;
      puVar6 = &DAT_00524088;
      piVar5 = (int *)&DAT_00524028;
      piVar1 = (int *)FUN_0044eb11();
      iVar3 = FUN_00505750(piVar1,piVar5,puVar6,(int *)ppiVar4);
      if (iVar3 == 0) {
        if ((short)param_1[1] == 4) {
          FUN_004b9dbe(param_1,&local_130,0x104);
        }
        else {
          FUN_004b9500(param_1,&local_130,0x104);
        }
        iVar3 = (**(code **)(*local_28[6] + 0x1c))
                          (local_28[6],local_12f,0xffffffff,1,local_28 + 5,&local_6);
        if (iVar3 == 0) {
          local_28[2] = (int *)0x1;
          local_28[3] = (int *)0xffffffff;
          local_28[0]._0_2_ = local_6;
          local_28[1] = (int *)0x0;
          local_28[4] = (int *)0x0;
          if (param_4 != (undefined4 *)0x0) {
            ppiVar4 = local_28;
            for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
              *param_4 = *ppiVar4;
              ppiVar4 = ppiVar4 + 1;
              param_4 = param_4 + 1;
            }
          }
          iVar3 = (**(code **)(*local_28[7] + 0xc))(local_28[7],param_3);
          if ((iVar3 == 0) &&
             (iVar3 = (**(code **)(*local_28[7] + 0x18))(local_28[7],*param_3,local_28,param_2),
             iVar3 == 0)) goto LAB_004b1202;
        }
      }
    }
  }
  iVar2 = iVar3;
  if ((param_3 != (int *)0x0) && (piVar1 = (int *)*param_3, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_3 = 0;
  }
LAB_004b1202:
  if (local_28[7] != (int *)0x0) {
    (**(code **)(*local_28[7] + 8))(local_28[7]);
  }
  if (local_28[6] != (int *)0x0) {
    (**(code **)(*local_28[6] + 8))(local_28[6]);
  }
  return iVar2;
}


