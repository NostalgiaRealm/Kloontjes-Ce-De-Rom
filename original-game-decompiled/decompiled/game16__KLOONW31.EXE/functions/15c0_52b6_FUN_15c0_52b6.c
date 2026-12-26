
/* ==== FUN_15c0_52b6 @ 15c0:52b6 ==== 
 * signature: undefined __stdcall16far FUN_15c0_52b6(undefined4 * param_1)
 * body: 15c0:52b6-15c0:5314;15c0:5316-15c0:5322;15c0:5324-15c0:5382;15c0:5384-15c0:53b8
 */

void __stdcall16far FUN_15c0_52b6(undefined4 *param_1)

{
  uint *puVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  bool bVar13;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  if (puVar7[3] == 0) {
    return;
  }
  uVar11 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar8 = (int)*param_1;
  uVar12 = (undefined2)((ulong)puVar7[3] >> 0x10);
  iVar9 = (int)puVar7[3];
  FUN_1010_0bd8(*(int *)(iVar8 + 0xc) + *(int *)(iVar8 + 0x12),
                (*(int *)(iVar9 + 0x16) - *(int *)(iVar9 + 0x12)) + *(int *)(iVar8 + 0xe),
                (int)*(undefined4 *)(iVar8 + 0xc),(int)((ulong)*(undefined4 *)(iVar8 + 0xc) >> 0x10)
                ,(undefined2 *)&local_a,unaff_SS);
  cVar2 = *(char *)((int)puVar7[3] + 0x21);
  if (cVar2 == '\0') {
    iVar8 = *(int *)((int)puVar7[3] + 0x26);
  }
  else {
    if (cVar2 == '\x01') {
      if ((puVar7[4] != 0) && (*(int *)(puVar7 + 6) < 0x80)) {
        uVar4 = 1;
        uVar6 = 0;
        for (bVar5 = *(byte *)(puVar7 + 6) & 0x1f; bVar5 != 0; bVar5 = bVar5 - 1) {
          bVar13 = CARRY2(uVar4,uVar4);
          uVar4 = uVar4 * 2;
          uVar6 = uVar6 * 2 + (uint)bVar13;
        }
        iVar9 = (int)(*(uint *)(puVar7 + 6) & 0xffe7) >> 3;
        uVar11 = (undefined2)((ulong)puVar7[4] >> 0x10);
        iVar8 = (int)puVar7[4];
        puVar1 = (uint *)(iVar8 + iVar9 + 0x544a);
        *puVar1 = *puVar1 | uVar4;
        puVar1 = (uint *)(iVar8 + iVar9 + 0x544c);
        *puVar1 = *puVar1 | uVar6;
      }
      iVar8 = *(int *)((int)puVar7[3] + 0x26);
      if (iVar8 < 0x1f) {
        iVar8 = 0x1f;
      }
      local_6 = CONCAT22(local_6._2_2_ + 0x10,iVar8 + (int)local_a);
      goto LAB_15c0_539d;
    }
    if (cVar2 != '\x02') goto LAB_15c0_539d;
    iVar8 = *(int *)((int)puVar7[3] + 0x26);
    if (iVar8 < 2) {
      iVar8 = 2;
    }
  }
  local_6 = CONCAT22(local_6._2_2_,iVar8 + (int)local_a);
LAB_15c0_539d:
  puVar3 = *(undefined4 **)(puVar7 + 2);
  uVar10 = *(undefined2 *)((int)puVar7 + 10);
  *puVar3 = local_a;
  puVar3[1] = local_6;
  return;
}


