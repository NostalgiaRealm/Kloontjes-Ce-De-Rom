
/* ==== FUN_15c0_7054 @ 15c0:7054 ==== 
 * signature: undefined __stdcall16far FUN_15c0_7054(undefined4 * param_1)
 * body: 15c0:7054-15c0:733e;15c0:7340-15c0:7380
 */

void __stdcall16far FUN_15c0_7054(undefined4 *param_1)

{
  uint *puVar1;
  long *plVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  bool bVar11;
  undefined4 uVar12;
  long local_16;
  long local_12;
  long local_e;
  long local_a;
  uint local_6;
  int local_4;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  if ((*(byte *)((int)*(undefined4 *)((int)puVar6 + 0x1e) + 9) & 0x20) != 0) {
    FUN_15c0_6124((int)puVar6,uVar9);
  }
  if (puVar6[4] != 0) {
    if (*(int *)(puVar6 + 6) < 0x80) {
      uVar3 = 1;
      uVar5 = 0;
      for (bVar4 = *(byte *)(puVar6 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
        bVar11 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar11;
      }
      iVar8 = (int)(*(uint *)(puVar6 + 6) & 0xffe7) >> 3;
      uVar10 = (undefined2)((ulong)puVar6[4] >> 0x10);
      iVar7 = (int)puVar6[4];
      puVar1 = (uint *)(iVar7 + iVar8 + 0x511e);
      *puVar1 = *puVar1 | uVar3;
      puVar1 = (uint *)(iVar7 + iVar8 + 0x5120);
      *puVar1 = *puVar1 | uVar5;
    }
    if (*(int *)(puVar6 + 6) < 0x80) {
      uVar3 = 1;
      uVar5 = 0;
      for (bVar4 = *(byte *)(puVar6 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
        bVar11 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar11;
      }
      iVar8 = (int)(*(uint *)(puVar6 + 6) & 0xffe7) >> 3;
      uVar10 = (undefined2)((ulong)puVar6[4] >> 0x10);
      iVar7 = (int)puVar6[4];
      puVar1 = (uint *)(iVar7 + iVar8 + 0x548a);
      *puVar1 = *puVar1 | uVar3;
      puVar1 = (uint *)(iVar7 + iVar8 + 0x548c);
      *puVar1 = *puVar1 | uVar5;
    }
    if (((*(byte *)((int)*(undefined4 *)((int)puVar6 + 0x1e) + 9) & 0x80) != 0) &&
       (*(int *)(puVar6 + 6) < 0x80)) {
      uVar3 = 1;
      uVar5 = 0;
      for (bVar4 = *(byte *)(puVar6 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
        bVar11 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar11;
      }
      iVar8 = (int)(*(uint *)(puVar6 + 6) & 0xffe7) >> 3;
      uVar10 = (undefined2)((ulong)puVar6[4] >> 0x10);
      iVar7 = (int)puVar6[4];
      puVar1 = (uint *)(iVar7 + iVar8 + 0x54fa);
      *puVar1 = *puVar1 | uVar3;
      puVar1 = (uint *)(iVar7 + iVar8 + 0x54fc);
      *puVar1 = *puVar1 | uVar5;
    }
    if ((*(byte *)((int)*(undefined4 *)((int)puVar6 + 0x1e) + 10) & 2) != 0) {
      if (*(int *)(puVar6 + 6) < 0x80) {
        uVar3 = 1;
        uVar5 = 0;
        for (bVar4 = *(byte *)(puVar6 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
          bVar11 = CARRY2(uVar3,uVar3);
          uVar3 = uVar3 * 2;
          uVar5 = uVar5 * 2 + (uint)bVar11;
        }
        iVar8 = (int)(*(uint *)(puVar6 + 6) & 0xffe7) >> 3;
        uVar10 = (undefined2)((ulong)puVar6[4] >> 0x10);
        iVar7 = (int)puVar6[4];
        puVar1 = (uint *)(iVar7 + iVar8 + 0x549a);
        *puVar1 = *puVar1 | uVar3;
        puVar1 = (uint *)(iVar7 + iVar8 + 0x549c);
        *puVar1 = *puVar1 | uVar5;
      }
      if (*(int *)(puVar6 + 6) < 0x80) {
        uVar3 = 1;
        uVar5 = 0;
        for (bVar4 = *(byte *)(puVar6 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
          bVar11 = CARRY2(uVar3,uVar3);
          uVar3 = uVar3 * 2;
          uVar5 = uVar5 * 2 + (uint)bVar11;
        }
        iVar8 = (int)(*(uint *)(puVar6 + 6) & 0xffe7) >> 3;
        uVar10 = (undefined2)((ulong)puVar6[4] >> 0x10);
        iVar7 = (int)puVar6[4];
        puVar1 = (uint *)(iVar7 + iVar8 + 0x544a);
        *puVar1 = *puVar1 | uVar3;
        puVar1 = (uint *)(iVar7 + iVar8 + 0x544c);
        *puVar1 = *puVar1 | uVar5;
      }
    }
    if (((*(byte *)((int)*(undefined4 *)((int)puVar6 + 0x1e) + 10) & 8) != 0) &&
       (*(int *)(puVar6 + 6) < 0x80)) {
      uVar3 = 1;
      uVar5 = 0;
      for (bVar4 = *(byte *)(puVar6 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
        bVar11 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar11;
      }
      iVar8 = (int)(*(uint *)(puVar6 + 6) & 0xffe7) >> 3;
      uVar10 = (undefined2)((ulong)puVar6[4] >> 0x10);
      iVar7 = (int)puVar6[4];
      puVar1 = (uint *)(iVar7 + iVar8 + 0x54da);
      *puVar1 = *puVar1 | uVar3;
      puVar1 = (uint *)(iVar7 + iVar8 + 0x54dc);
      *puVar1 = *puVar1 | uVar5;
    }
    if (((*(byte *)((int)*(undefined4 *)((int)puVar6 + 0x1e) + 10) & 4) != 0) &&
       (*(int *)(puVar6 + 6) < 0x80)) {
      uVar3 = 1;
      uVar5 = 0;
      for (bVar4 = *(byte *)(puVar6 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
        bVar11 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar11;
      }
      iVar8 = (int)(*(uint *)(puVar6 + 6) & 0xffe7) >> 3;
      uVar10 = (undefined2)((ulong)puVar6[4] >> 0x10);
      iVar7 = (int)puVar6[4];
      puVar1 = (uint *)(iVar7 + iVar8 + 0x54aa);
      *puVar1 = *puVar1 | uVar3;
      puVar1 = (uint *)(iVar7 + iVar8 + 0x54ac);
      *puVar1 = *puVar1 | uVar5;
    }
    if (((*(byte *)((int)*(undefined4 *)((int)puVar6 + 0x1e) + 10) & 0x20) != 0) &&
       (*(int *)(puVar6 + 6) < 0x80)) {
      uVar3 = 1;
      uVar5 = 0;
      for (bVar4 = *(byte *)(puVar6 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
        bVar11 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar11;
      }
      iVar8 = (int)(*(uint *)(puVar6 + 6) & 0xffe7) >> 3;
      uVar10 = (undefined2)((ulong)puVar6[4] >> 0x10);
      iVar7 = (int)puVar6[4];
      puVar1 = (uint *)(iVar7 + iVar8 + 0x54ba);
      *puVar1 = *puVar1 | uVar3;
      puVar1 = (uint *)(iVar7 + iVar8 + 0x54bc);
      *puVar1 = *puVar1 | uVar5;
    }
    if (((*(byte *)((int)*(undefined4 *)((int)puVar6 + 0x1e) + 10) & 1) != 0) &&
       (*(int *)(puVar6 + 6) < 0x80)) {
      uVar3 = 1;
      uVar5 = 0;
      for (bVar4 = *(byte *)(puVar6 + 6) & 0x1f; bVar4 != 0; bVar4 = bVar4 - 1) {
        bVar11 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar11;
      }
      iVar8 = (int)(*(uint *)(puVar6 + 6) & 0xffe7) >> 3;
      uVar10 = (undefined2)((ulong)puVar6[4] >> 0x10);
      iVar7 = (int)puVar6[4];
      puVar1 = (uint *)(iVar7 + iVar8 + 0x54ca);
      *puVar1 = *puVar1 | uVar3;
      puVar1 = (uint *)(iVar7 + iVar8 + 0x54cc);
      *puVar1 = *puVar1 | uVar5;
    }
  }
  FUN_15c8_a580((long *)CONCAT22(unaff_SS,&local_16),*(undefined4 *)((int)*param_1 + 4));
  if ((*(byte *)((int)*param_1 + 1) & 0x80) == 0) {
    local_e = local_16;
    local_a = local_12;
    uVar12 = *(undefined4 *)((int)*param_1 + 0xc);
  }
  else {
    uVar12 = *(undefined4 *)((int)*param_1 + 0x10);
    FUN_1010_0bd8((int)uVar12,(int)((ulong)uVar12 >> 0x10),0,0,(undefined2 *)&local_e,unaff_SS);
    FUN_1368_0856(0,0,&local_6,unaff_SS);
    FUN_1090_0000((int *)CONCAT22(unaff_SS,&local_e),(uint *)&local_16,unaff_SS,&local_6,unaff_SS);
    uVar10 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar7 = (int)*param_1;
    uVar12 = CONCAT22(*(int *)(iVar7 + 0xe) - local_4,*(int *)(iVar7 + 0xc) - local_6);
  }
  FUN_1018_00f6((int)uVar12,(int)((ulong)uVar12 >> 0x10),(int *)CONCAT22(unaff_SS,&local_e));
  plVar2 = *(long **)(puVar6 + 2);
  uVar9 = *(undefined2 *)((int)puVar6 + 10);
  *plVar2 = local_e;
  plVar2[1] = local_a;
  return;
}


