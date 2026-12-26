
/* ==== FUN_15d0_91ee @ 15d0:91ee ==== 
 * signature: uint * __stdcall16far FUN_15d0_91ee(undefined4 param_1)
 * body: 15d0:91ee-15d0:9232;15d0:9234-15d0:92f3
 */

uint * __stdcall16far FUN_15d0_91ee(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 unaff_SS;
  ulong uVar8;
  undefined4 local_2e [8];
  undefined4 local_e;
  uint *local_a;
  uint local_4;
  
  local_a = (uint *)0x0;
  if (*(long *)((int)param_1 + 10) != 0) {
    FUN_1080_0d48((long *)(long *)*(undefined4 *)((int)param_1 + 10),
                  (int)((ulong)*(undefined4 *)((int)param_1 + 10) >> 0x10));
  }
  uVar8 = FUN_15d0_90f2((int)local_2e,unaff_SS,*(undefined4 *)((int)param_1 + 2));
  if ((char)uVar8 == '\0') {
    return (uint *)0x0;
  }
  local_a = FUN_1120_09b8(0x44);
  iVar5 = (int)((ulong)local_a >> 0x10);
  if (iVar5 != 0 || (uint *)local_a != (uint *)0x0) {
    puVar7 = (undefined4 *)*local_a;
    local_4 = ((uint *)local_a)[1];
    puVar6 = local_2e;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    if (*(int *)((int)param_1 + 8) != 0) {
      uVar8 = FUN_15d0_90f2((int)local_2e,unaff_SS,*(undefined4 *)((int)param_1 + 6));
      local_4 = (uint)(uVar8 >> 0x10);
      if ((char)uVar8 != '\0') {
        uVar3 = *(undefined4 *)local_a;
        puVar7 = (undefined4 *)((int)uVar3 + 0x20);
        puVar6 = local_2e;
        for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          puVar1 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar2 = *puVar1;
        }
      }
    }
    iVar5 = FUN_1010_0052(*(undefined4 *)((int)param_1 + 2));
    iVar4 = *(int *)(iVar5 + 0x30) - *(int *)(iVar5 + 0x20);
    iVar5 = *(int *)(iVar5 + 0x2e) - *(int *)(iVar5 + 0x1e);
    local_e = CONCAT22(iVar4,iVar5);
    if ((0x10 < iVar4) || (0x10 < iVar5)) {
      FUN_1368_0856(8,8,(undefined2 *)&local_e,unaff_SS);
    }
    *(undefined4 *)((int)*(undefined4 *)local_a + 0x40) = local_e;
  }
  return local_a;
}


