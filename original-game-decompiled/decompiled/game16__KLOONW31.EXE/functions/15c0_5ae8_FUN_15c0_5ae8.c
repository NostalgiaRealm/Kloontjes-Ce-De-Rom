
/* ==== FUN_15c0_5ae8 @ 15c0:5ae8 ==== 
 * signature: undefined __stdcall16far FUN_15c0_5ae8(undefined4 * param_1)
 * body: 15c0:5ae8-15c0:5b0e;15c0:5b10-15c0:5bc0;15c0:5bc2-15c0:5ca0;15c0:5ca2-15c0:5ce4
 */

void __stdcall16far FUN_15c0_5ae8(undefined4 *param_1)

{
  uint *puVar1;
  ulong uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  bool bVar12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  if (puVar6[3] == 0) {
    FUN_1010_0bd8(0,0,0,0,(undefined2 *)(undefined2 *)puVar6[2],(int)((ulong)puVar6[2] >> 0x10));
    return;
  }
  local_6 = param_1;
  local_e = *(undefined4 *)(*(int *)(puVar6 + 3) + 0x26);
  local_a = *(undefined4 *)(*(int *)(puVar6 + 3) + 0x2a);
  if (*(char *)((int)puVar6[3] + 0x1b) != '\0') {
    uVar2 = (ulong)local_a >> 0x10;
    local_a = CONCAT22((int)uVar2,*(int *)((int)puVar6[3] + 0x2e) + (int)local_e);
  }
  FUN_10b0_0b34((int *)CONCAT22(unaff_SS,&local_e),&local_e,unaff_SS,*(int *)(puVar6 + 5),
                (int)puVar6[3],(int)((ulong)puVar6[3] >> 0x10));
  uVar10 = (undefined2)((ulong)*local_6 >> 0x10);
  iVar7 = (int)*local_6;
  FUN_1018_00f6(*(int *)(iVar7 + 0xc) - (int)local_e,*(int *)(iVar7 + 0xe) - local_e._2_2_,
                (int *)CONCAT22(unaff_SS,&local_e));
  uVar11 = (undefined2)((ulong)local_6 >> 0x10);
  puVar8 = (undefined4 *)local_6;
  puVar6 = *(undefined4 **)(puVar8 + 2);
  uVar10 = *(undefined2 *)((int)puVar8 + 10);
  *puVar6 = local_e;
  puVar6[1] = local_a;
  iVar7 = *(int *)(puVar8 + 5);
  if (iVar7 == 7) {
    if (puVar8[4] != 0) {
      if ((*(char *)((int)puVar8[3] + 0x1b) == '\x01') && (*(int *)(puVar8 + 6) < 0x80)) {
        uVar3 = 1;
        uVar5 = 0;
        for (bVar4 = *(byte *)(puVar8 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
          bVar12 = CARRY2(uVar3,uVar3);
          uVar3 = uVar3 * 2;
          uVar5 = uVar5 * 2 + (uint)bVar12;
        }
        iVar9 = (int)(*(uint *)(puVar8 + 6) & 0xffe7) >> 3;
        uVar10 = (undefined2)((ulong)puVar8[4] >> 0x10);
        iVar7 = (int)puVar8[4];
        puVar1 = (uint *)(iVar7 + iVar9 + 0x544a);
        *puVar1 = *puVar1 | uVar3;
        puVar1 = (uint *)(iVar7 + iVar9 + 0x544c);
        *puVar1 = *puVar1 | uVar5;
      }
      bVar12 = FUN_1050_1830(0,(long)(int)*(char *)((int)puVar8[3] + 0x31));
      if (bVar12) {
        uVar10 = (undefined2)((ulong)local_6 >> 0x10);
        puVar6 = (undefined4 *)local_6;
        if (*(int *)(puVar6 + 6) < 0x80) {
          uVar3 = 1;
          uVar5 = 0;
          for (bVar4 = *(byte *)(puVar6 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
            bVar12 = CARRY2(uVar3,uVar3);
            uVar3 = uVar3 * 2;
            uVar5 = uVar5 * 2 + (uint)bVar12;
          }
          iVar9 = (int)(*(uint *)(puVar6 + 6) & 0xffe7) >> 3;
          uVar11 = (undefined2)((ulong)puVar6[4] >> 0x10);
          iVar7 = (int)puVar6[4];
          puVar1 = (uint *)(iVar7 + iVar9 + 0x544a);
          *puVar1 = *puVar1 | uVar3;
          puVar1 = (uint *)(iVar7 + iVar9 + 0x544c);
          *puVar1 = *puVar1 | uVar5;
        }
        if (*(int *)(puVar6 + 6) < 0x80) {
          uVar3 = 1;
          uVar5 = 0;
          for (bVar4 = *(byte *)(puVar6 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
            bVar12 = CARRY2(uVar3,uVar3);
            uVar3 = uVar3 * 2;
            uVar5 = uVar5 * 2 + (uint)bVar12;
          }
          iVar9 = (int)(*(uint *)(puVar6 + 6) & 0xffe7) >> 3;
          uVar11 = (undefined2)((ulong)puVar6[4] >> 0x10);
          iVar7 = (int)puVar6[4];
          puVar1 = (uint *)(iVar7 + iVar9 + 0x545a);
          *puVar1 = *puVar1 | uVar3;
          puVar1 = (uint *)(iVar7 + iVar9 + 0x545c);
          *puVar1 = *puVar1 | uVar5;
          return;
        }
      }
    }
  }
  else if ((0 < iVar7 + -7) && (!SBORROW2(iVar7 + -7,1))) {
    if (1 < iVar7 + -9) {
      return;
    }
    if ((puVar8[4] != 0) && (*(int *)(puVar8 + 6) < 0x80)) {
      uVar3 = 1;
      uVar5 = 0;
      for (bVar4 = *(byte *)(puVar8 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
        bVar12 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar12;
      }
      iVar9 = (int)(*(uint *)(puVar8 + 6) & 0xffe7) >> 3;
      uVar10 = (undefined2)((ulong)puVar8[4] >> 0x10);
      iVar7 = (int)puVar8[4];
      puVar1 = (uint *)(iVar7 + iVar9 + 0x544a);
      *puVar1 = *puVar1 | uVar3;
      puVar1 = (uint *)(iVar7 + iVar9 + 0x544c);
      *puVar1 = *puVar1 | uVar5;
    }
  }
  return;
}


