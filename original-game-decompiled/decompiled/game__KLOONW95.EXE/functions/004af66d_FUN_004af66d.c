
/* ==== FUN_004af66d @ 004af66d ==== 
 * signature: int __stdcall FUN_004af66d(int param_1, int * param_2, int * param_3)
 * body: 004af66d-004af96a
 */

int FUN_004af66d(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined *puVar7;
  int **ppiVar8;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  void *local_30;
  uint local_2c;
  undefined4 local_28;
  void *local_24;
  int *local_20;
  int *local_1c;
  size_t local_18;
  int local_14;
  int *local_10;
  int *local_c [2];
  
  local_20 = (int *)0x0;
  local_c[0] = (int *)0x0;
  local_2c = 0;
  local_24 = (void *)0x0;
  local_1c = (int *)0x0;
  local_10 = (int *)0x0;
  iVar1 = FUN_004af421(*(undefined4 *)(param_1 + 0xc),local_c);
  if (((iVar1 == 0) && (iVar1 = (**(code **)(*local_c[0] + 0xc))(local_c[0],0,2), iVar1 == 0)) &&
     (iVar1 = (**(code **)(*local_c[0] + 0x14))(local_c[0],&local_28,4,0), iVar1 == 0)) {
    local_14 = FUN_0041701e(local_28);
    piVar2 = (int *)FUN_0042e5f0(&local_28);
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)*param_2)(param_2,&DAT_00523998,&local_20);
      if (iVar3 == 0) {
        iVar1 = FUN_004e905b(local_28);
        iVar1 = FUN_004af4e8(local_20,piVar2,iVar1);
        if (iVar1 != 0) goto LAB_004af8f2;
      }
      else if (iVar3 == -0x7ffbfffc) {
        iVar3 = 0;
      }
      iVar1 = iVar3;
      if (iVar1 != 0) goto LAB_004af8f2;
    }
    local_34 = FUN_004e905b(local_28);
    local_38 = FUN_004e8ebb(local_28);
    local_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    local_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    iVar1 = (**(code **)(*param_2 + 0x14))
                      (param_2,1,&local_34,0,1,&local_38,1,&local_48,1,&local_58);
    if (iVar1 == 0) {
      local_2c = FUN_005038de(*(uint **)(local_14 + 0x10));
      iVar1 = (**(code **)(*param_2 + 0x18))(param_2,local_2c);
      if (iVar1 == 0) {
        FUN_00503904(*(uint **)(local_14 + 0x10));
        local_2c = 0;
        iVar1 = FUN_00504780(param_3,&DAT_00523a28);
        if (iVar1 == 0) {
          iVar1 = FUN_00504780(param_3,&DAT_00523a48);
          if (iVar1 == 0) {
            iVar1 = -0x7ffbffff;
          }
          else {
            ppiVar8 = &local_10;
            puVar7 = &DAT_005240f8;
            piVar6 = (int *)&DAT_00524028;
            piVar2 = (int *)FUN_0044eb11();
            iVar1 = FUN_00505750(piVar2,piVar6,puVar7,(int *)ppiVar8);
            if (((iVar1 == 0) &&
                (iVar1 = (**(code **)(*local_10 + 0x10))
                                   (local_10,*(undefined4 *)(local_14 + 0x18),0,1,0,0,&local_1c),
                iVar1 == 0)) &&
               (iVar3 = (**(code **)(*param_2 + 0x1c))(param_2,local_1c), iVar1 = 0, iVar3 != 0)) {
              iVar1 = iVar3;
            }
          }
        }
        else {
          puVar5 = (undefined4 *)(local_14 + 0x18);
          sVar4 = FUN_005038a0((uint *)*puVar5);
          local_24 = (void *)FUN_005038de((uint *)*puVar5);
          for (; 0 < (int)sVar4; sVar4 = sVar4 - local_18) {
            iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,sVar4,&local_30,&local_18);
            if (iVar1 != 0) goto LAB_004af8f2;
            if ((int)sVar4 < (int)local_18) {
              local_18 = sVar4;
            }
            FID_conflict__memcpy(local_30,local_24,local_18);
            iVar1 = (**(code **)(*param_2 + 0x20))(param_2,local_30,local_18);
            if (iVar1 != 0) goto LAB_004af8f2;
            local_24 = (void *)((int)local_24 + local_18);
          }
          FUN_00503904((uint *)*puVar5);
          local_24 = (void *)0x0;
          iVar1 = 0;
        }
      }
    }
  }
LAB_004af8f2:
  if (local_c[0] != (int *)0x0) {
    (**(code **)(*local_c[0] + 8))(local_c[0]);
  }
  if (local_2c != 0) {
    FUN_00503904(*(uint **)(local_14 + 0x10));
  }
  if (local_24 != (void *)0x0) {
    FUN_00503904(*(uint **)(local_14 + 0x18));
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  return iVar1;
}


