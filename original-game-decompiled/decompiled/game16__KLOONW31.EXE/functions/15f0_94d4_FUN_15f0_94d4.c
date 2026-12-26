
/* ==== FUN_15f0_94d4 @ 15f0:94d4 ==== 
 * signature: uint __stdcall16far FUN_15f0_94d4(undefined2 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 15f0:94d4-15f0:955a;15f0:955c-15f0:9604;15f0:9606-15f0:96ad
 */

uint __stdcall16far FUN_15f0_94d4(undefined2 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  uint *puVar11;
  undefined4 local_20;
  uint *local_1c;
  int local_18;
  int local_16;
  uint local_14;
  uint *local_12;
  undefined4 local_e;
  undefined4 local_a;
  uint *local_6;
  
  local_6 = (uint *)0x0;
  local_12 = (uint *)0x0;
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  puVar4 = (undefined4 *)param_3;
  local_a = puVar4[3];
  iVar7 = (int)local_a * 4;
  uVar9 = (undefined2)((ulong)*(undefined4 *)puVar4[2] >> 0x10);
  iVar5 = (int)*(undefined4 *)puVar4[2];
  local_e = *(undefined4 *)(iVar5 + iVar7 + 0x14);
  *(undefined4 *)(iVar5 + iVar7 + 0x14) = 0;
  puVar11 = (uint *)(puVar4 + 3);
  uVar3 = *puVar11;
  *puVar11 = *puVar11 + 1;
  *(int *)((int)puVar4 + 0xe) = *(int *)((int)puVar4 + 0xe) + (uint)(0xfffe < uVar3);
  local_14 = FUN_15e8_b6e8((uint *)CONCAT22(unaff_SS,&local_20),puVar4,uVar8);
  if (local_14 != 0) {
    return local_14;
  }
  puVar6 = (undefined4 *)param_2;
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  if (((uint)local_20 == 6) && (local_20._2_2_ == 0)) {
    piVar1 = *(int **)local_1c;
    if ((*piVar1 == -0x4a70) && ((uint *)((int *)piVar1)[1] == (uint *)&UINT_1628_1620)) {
      local_6 = local_1c;
      goto LAB_15f0_957d;
    }
  }
  FUN_1058_078a(local_20,(long *)local_1c);
  *param_2 = 2;
  puVar6[1] = 0;
LAB_15f0_957d:
  local_14 = FUN_15e8_b41a(&local_16,unaff_SS,param_3);
  if (local_14 == 0) {
    if (local_6 == (uint *)0x0) {
      *param_2 = 2;
      puVar6[1] = 0;
    }
    else {
      local_12 = FUN_15f0_97a6((undefined4 *)local_6);
      iVar5 = (int)((ulong)local_12 >> 0x10);
      puVar2 = (uint *)local_12;
      if (iVar5 == 0 && puVar2 == (uint *)0x0) {
        return DAT_1628_11b2;
      }
      if (iVar5 != 0 || puVar2 != (uint *)0x0) {
        *(undefined4 *)((int)*(undefined4 *)local_12 + 4) = local_e;
        uVar10 = (undefined2)((ulong)*(undefined4 *)puVar4[2] >> 0x10);
        iVar7 = (int)*(undefined4 *)puVar4[2];
        *(int *)((int)local_a * 4 + iVar7 + 0x14) = (int)puVar2;
        *(int *)((int)local_a * 4 + iVar7 + 0x16) = iVar5;
      }
      *param_2 = 6;
      *(uint **)(puVar6 + 1) = puVar2;
      *(int *)((int)puVar6 + 6) = iVar5;
    }
    local_a = local_a & 0xffff;
    if (0 < local_16) {
      do {
        uVar3 = FUN_15e8_b41a(&local_18,unaff_SS,param_3);
        if (uVar3 != 0) {
          return uVar3;
        }
        local_14 = FUN_15e8_b6e8((uint *)CONCAT22(unaff_SS,&local_20),puVar4,uVar8);
        if (local_14 != 0) {
          return local_14;
        }
        if (local_12 == (uint *)0x0) {
          FUN_1058_078a(local_20,(long *)local_1c);
        }
        else {
          puVar11 = local_12;
          uVar3 = FUN_10a8_1a3e(local_18);
          local_6 = FUN_15e8_b068((uint *)0x0,'\x01',uVar3,(int *)puVar11);
          iVar5 = (int)((ulong)local_6 >> 0x10);
          if (iVar5 != 0 || (uint *)local_6 != (uint *)0x0) {
            *(long *)local_6 = local_20;
            *(uint **)((uint *)local_6 + 2) = local_1c;
          }
        }
        iVar5 = local_a._2_2_ + 1;
        local_a = CONCAT22(iVar5,(int)local_a);
      } while (iVar5 < local_16);
    }
  }
  return local_14;
}


