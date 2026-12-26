
/* ==== FUN_1002e6b0 @ 1002e6b0 ==== 
 * signature: undefined4 * __stdcall FUN_1002e6b0(undefined4 * param_1, int * param_2, int * param_3, int param_4)
 * body: 1002e6b0-1002e8de;1002e8f5-1002e908
 */

undefined4 * FUN_1002e6b0(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *unaff_FS_OFFSET;
  int iVar12;
  undefined1 local_fc [60];
  int local_c0;
  undefined1 local_8c [4];
  undefined1 local_88 [40];
  int local_60;
  int local_50;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002e909;
  *unaff_FS_OFFSET = &local_10;
  local_18 = (undefined4 *)0x0;
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
LAB_1002e72d:
    puVar10 = (undefined4 *)0x0;
    local_14 = (undefined4 *)FUN_100324a0(0x70);
    local_8 = 0;
    if (local_14 != (void *)0x0) {
      piVar1 = param_2 + 1;
      iVar12 = 0;
      iVar3 = FUN_1002e3e0((int)piVar1);
      iVar5 = FUN_1002e3d0((int)piVar1);
      iVar6 = FUN_1002e3c0((int)piVar1);
      iVar7 = FUN_1002e3b0(piVar1);
      puVar10 = FUN_1002f4d0(local_14,iVar7,iVar6,iVar5,iVar3,iVar12);
    }
    local_8 = 0xffffffff;
    *param_1 = puVar10;
    if (puVar10 == (undefined4 *)0x0) {
      local_14 = (undefined4 *)0x80040002;
      goto LAB_1002e82a;
    }
    FUN_1002f7f0(puVar10,param_2[0xb] << 3);
    FUN_1002e250(puVar10 + 0x10,param_2 + 0x10);
    iVar3 = FUN_1002e400((int)(puVar10 + 1));
    iVar3 = FUN_1002ed00(iVar3 * puVar10[0xe],param_4);
    if (iVar3 == 0) {
      local_14 = (undefined4 *)0x80040002;
      goto LAB_1002e82a;
    }
    FUN_1002f770(puVar10,iVar3);
  }
  else {
    piVar2 = param_2 + 1;
    if (param_2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    iVar3 = FUN_1002e4f0(piVar1 + 1,piVar2);
    if (iVar3 == 0) {
      uVar4 = (**(code **)(*piVar1 + 4))(&local_18);
      FUN_1002ed20(uVar4,param_4);
      if (piVar1 != (int *)0x0) {
        FUN_1002f6e0(piVar1);
        FUN_100320a0(piVar1);
      }
      *param_1 = 0;
      goto LAB_1002e72d;
    }
  }
  FUN_1002f5c0(local_8c,(int *)*param_1,param_3);
  local_8 = 1;
  FUN_1002f5c0(local_fc,param_2,param_3);
  local_8._0_1_ = 2;
  local_14 = (undefined4 *)FUN_1002f790(local_8c,&local_18);
  if (local_18 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)FUN_1002f790(local_fc,&local_18);
    if (local_18 == (undefined4 *)0x0) {
      local_1c = FUN_1002e400((int)local_88);
      iVar5 = FUN_1002e3f0((int)local_88);
      iVar3 = local_1c;
      if (0 < local_1c) {
        do {
          puVar9 = puVar10;
          puVar11 = local_14;
          for (uVar8 = (uint)(iVar5 * local_60) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *puVar11 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar11 = puVar11 + 1;
          }
          for (uVar8 = iVar5 * local_60 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          }
          puVar10 = (undefined4 *)((int)puVar10 + local_c0);
          local_14 = (undefined4 *)((int)local_14 + local_50);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14 = local_18;
      FUN_1002e8df();
      local_8 = 0xffffffff;
      FUN_1002e8ea();
    }
    else {
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14 = local_18;
      FUN_1002e8df();
      local_8 = 0xffffffff;
      FUN_1002e8ea();
    }
  }
  else {
    local_8 = CONCAT31(local_8._1_3_,1);
    local_14 = local_18;
    FUN_1002e8df();
    local_8 = 0xffffffff;
    FUN_1002e8ea();
  }
LAB_1002e82a:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


