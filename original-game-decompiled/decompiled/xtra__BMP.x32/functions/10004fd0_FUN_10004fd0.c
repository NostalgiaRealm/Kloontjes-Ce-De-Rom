
/* ==== FUN_10004fd0 @ 10004fd0 ==== 
 * signature: int __stdcall FUN_10004fd0(int param_1, int * param_2)
 * body: 10004fd0-1000531c
 */

int FUN_10004fd0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_FS_OFFSET;
  byte local_44c [1020];
  void *local_50;
  undefined2 local_4c;
  int local_4a;
  undefined2 local_46;
  undefined2 local_44;
  undefined4 local_42;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000531d;
  *unaff_FS_OFFSET = &local_10;
  iVar4 = param_2[5];
  if (((iVar4 != 0) && (iVar4 != 1)) && (iVar4 != 2)) {
    iVar4 = -0x7ffbffff;
    goto LAB_1000530a;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x3c) = iVar4;
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(iVar4 + 0x40) == 1) {
    *(int *)(iVar4 + 0x28) = *param_2 + -1;
  }
  else {
    *(undefined4 *)(iVar4 + 0x28) = 0;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x38);
  if (iVar4 == 4) {
    uVar10 = param_2[1] << 2;
  }
  else {
    if (iVar4 == 3) {
      iVar11 = param_2[1] * 3;
    }
    else {
      iVar11 = param_2[1];
      if (iVar4 == 2) {
        iVar11 = iVar11 * 2;
      }
    }
    uVar10 = iVar11 + 3U & 0xfffffffc;
  }
  *(int *)(*(int *)(param_1 + 4) + 0x2c) = param_2[1];
  *(int *)(*(int *)(param_1 + 4) + 0x30) = *param_2;
  *(uint *)(*(int *)(param_1 + 4) + 0x34) = uVar10;
  iVar4 = *(int *)(param_1 + 4);
  iVar11 = *param_2 * uVar10;
  if ((*(int *)(iVar4 + 0x38) == 0) || (local_4a = iVar11 + 0x36, *(int *)(iVar4 + 0x38) == 1)) {
    local_4a = iVar11 + 0x436;
  }
  local_4c = 0x4d42;
  local_46 = 0;
  local_44 = 0;
  if ((*(int *)(iVar4 + 0x38) == 0) || (*(int *)(iVar4 + 0x38) == 1)) {
    local_42 = 0x436;
  }
  else {
    local_42 = 0x36;
  }
  if (*(int *)(iVar4 + 0x38) == 1) {
    iVar4 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x20))(*(int **)(iVar4 + 0x20),iVar4 + 0x4c);
    if (iVar4 != 0) goto LAB_1000530a;
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x4c);
    *piVar1 = *piVar1 + 2;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,&local_4c,0xe,&local_14);
  if (iVar4 != 0) goto LAB_1000530a;
  if (local_14 != 0xe) {
    iVar4 = -0x7ffbffff;
  }
  if (iVar4 != 0) goto LAB_1000530a;
  local_38 = param_2[1];
  local_34 = *param_2;
  local_3c = 0x28;
  iVar4 = *(int *)(param_1 + 4);
  local_30 = 1;
  iVar2 = *(int *)(iVar4 + 0x38);
  if (iVar2 == 0) {
    local_2e = 8;
LAB_10005172:
    local_2c = 0;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        local_2e = 0x10;
      }
      else if (iVar2 == 4) {
        local_2e = 0x20;
      }
      else {
        local_2e = 0x18;
      }
      goto LAB_10005172;
    }
    local_2c = 1;
    local_2e = 8;
  }
  local_24 = 0x2e20;
  local_20 = 0x2e20;
  local_18 = 0;
  local_1c = 0;
  local_28 = iVar11;
  if (*(int *)(iVar4 + 0x38) == 1) {
    iVar4 = (**(code **)(**(int **)(iVar4 + 0x20) + 0x20))(*(int **)(iVar4 + 0x20),iVar4 + 0x48);
    if (iVar4 != 0) goto LAB_1000530a;
    piVar1 = (int *)(*(int *)(param_1 + 4) + 0x48);
    *piVar1 = *piVar1 + 0x14;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
  iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,&local_3c,0x28,&local_14);
  if (iVar4 == 0) {
    if (local_14 != 0x28) {
      iVar4 = -0x7ffbffff;
    }
    if (iVar4 == 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x38);
      if ((iVar4 == 0) || (iVar4 == 1)) {
        uVar10 = 0;
        pbVar5 = local_44c + 2;
        do {
          pbVar6 = pbVar5 + 4;
          bVar8 = (byte)(uVar10 >> 5) & 7;
          *pbVar5 = (bVar8 * '\b' | bVar8) << 2 | bVar8 >> 1;
          bVar8 = (byte)(uVar10 >> 2) & 7;
          bVar9 = (byte)uVar10 & 3;
          uVar10 = uVar10 + 1;
          pbVar5[-1] = (bVar8 * '\b' | bVar8) << 2 | bVar8 >> 1;
          pbVar5[-2] = bVar9 | ((bVar9 * '\x04' | bVar9) << 2 | bVar9) << 2;
          pbVar5[1] = 0;
          pbVar5 = pbVar6;
        } while (pbVar6 < &local_4a);
        piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x20);
        iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,local_44c,0x400,&local_14);
        if (iVar4 != 0) goto LAB_1000530a;
        if (local_14 != 0x400) {
          iVar4 = -0x7ffbffff;
        }
        if (iVar4 != 0) goto LAB_1000530a;
      }
      if (*(int *)(*(int *)(param_1 + 4) + 0x38) == 1) {
        local_50 = (void *)FUN_10007490(0x1080);
        local_8 = 0;
        puVar7 = (undefined4 *)0x0;
        if (local_50 != (void *)0x0) {
          puVar7 = FUN_10001000(local_50,*(undefined4 *)(*(int *)(param_1 + 4) + 0x20),&local_3c);
        }
        local_8 = 0xffffffff;
        *(undefined4 **)(*(int *)(param_1 + 4) + 0x44) = puVar7;
        pvVar3 = *(void **)(*(int *)(param_1 + 4) + 0x44);
        if (pvVar3 == (void *)0x0) {
          iVar4 = -0x7ffbfffe;
          goto LAB_1000530a;
        }
        FUN_100012b0(pvVar3);
      }
      iVar4 = 0;
    }
  }
LAB_1000530a:
  *unaff_FS_OFFSET = local_10;
  return iVar4;
}


