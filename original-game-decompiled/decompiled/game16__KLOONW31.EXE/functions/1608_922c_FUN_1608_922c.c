
/* ==== FUN_1608_922c @ 1608:922c ==== 
 * signature: undefined __stdcall16far FUN_1608_922c(long * param_1, undefined4 * param_2)
 * body: 1608:922c-1608:92a0;1608:92a2-1608:92da;1608:92dc-1608:92e9
 */

void __stdcall16far FUN_1608_922c(long *param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  bool bVar12;
  
  uVar10 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar7 = (int)*param_2;
  plVar8 = (long *)param_1;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(long *)(iVar7 + 0x5f36) == 0) || (*param_1 < *(long *)(iVar7 + 0x5f36))) {
    *(long *)(iVar7 + 0x5f36) = *param_1;
  }
  uVar2 = *(undefined2 *)((int)plVar8 + 2);
  if (*(long *)(iVar7 + 0x5f3a) < *param_1) {
    *(undefined2 *)(iVar7 + 0x5f3a) = (int)*param_1;
    *(undefined2 *)(iVar7 + 0x5f3c) = uVar2;
  }
  if (plVar8[1] < 0x80) {
    uVar4 = 1;
    uVar6 = 0;
    for (bVar5 = *(byte *)(plVar8 + 1) & 0x1f; bVar5 != 0; bVar5 = bVar5 - 1) {
      bVar12 = CARRY2(uVar4,uVar4);
      uVar4 = uVar4 * 2;
      uVar6 = uVar6 * 2 + (uint)bVar12;
    }
    uVar3 = *(uint *)((int)plVar8 + 6);
    iVar9 = ((uint)(((ulong)(((int)uVar3 >> 2 & 1U) != 0) << 0x10 |
                    ((ulong)(((int)uVar3 >> 1 & 1U) != 0) << 0x10 |
                    (ulong)(CONCAT12((uVar3 & 1) != 0,(int)plVar8[1]) >> 1)) >> 1) >> 1) & 0xfffc) +
            iVar7;
    puVar1 = (uint *)(iVar9 + 0x5f3e);
    *puVar1 = *puVar1 | uVar4;
    puVar1 = (uint *)(iVar9 + 0x5f40);
    *puVar1 = *puVar1 | uVar6;
  }
  if (*(int *)(iVar7 + 0x5f62) == 1) {
    FUN_1608_ac8e(iVar7,uVar10);
    return;
  }
  return;
}


