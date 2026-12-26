
/* ==== FUN_15c0_50c6 @ 15c0:50c6 ==== 
 * signature: undefined __stdcall16far FUN_15c0_50c6(undefined4 * param_1)
 * body: 15c0:50c6-15c0:5140;15c0:5142-15c0:5219
 */

void __stdcall16far FUN_15c0_50c6(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  long lVar9;
  undefined2 *puVar10;
  undefined4 local_1e;
  undefined4 uStack_1a;
  undefined4 local_16;
  undefined4 local_12;
  uint local_e [3];
  uint local_8;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (puVar3[3] != 0) {
    uVar6 = puVar3[3];
    local_8 = *(byte *)((int)*param_1 + 1) & 0x3f;
    local_1e = **(undefined4 **)(puVar3 + 2);
    uStack_1a = (*(undefined4 **)(puVar3 + 2))[1];
    local_6._0_2_ = (int)uVar6;
    local_6._2_2_ = (undefined2)((ulong)uVar6 >> 0x10);
    local_6 = uVar6;
    if (*(char *)((int)local_6 + 0x21) == '\0') {
      local_16 = *(undefined4 *)((int)local_6 + 0x10);
      local_12 = *(undefined4 *)((int)local_6 + 0x14);
    }
    else {
      local_16._0_2_ = (int)*(undefined4 *)((int)local_6 + 0x10);
      local_16._2_2_ = (undefined2)((ulong)*(undefined4 *)((int)local_6 + 0x10) >> 0x10);
      local_12._2_2_ = (undefined2)((ulong)*(undefined4 *)((int)local_6 + 0x14) >> 0x10);
      if (*(char *)((int)local_6 + 0x21) == '\x01') {
        local_16._0_2_ = (int)local_16 + *(int *)((int)local_6 + 0x22);
        local_12 = CONCAT22(local_12._2_2_,*(int *)((int)local_6 + 0x26) + (int)local_16);
        FUN_1610_57ac((undefined4 *)CONCAT22(unaff_SS,&local_1e),uVar6);
        uStack_1a = CONCAT22(uStack_1a._2_2_ + -0x10,(undefined2)uStack_1a);
      }
      else {
        local_16._0_2_ = (int)local_16 + *(int *)((int)local_6 + 0x22);
        local_12 = CONCAT22(local_12._2_2_,*(int *)((int)local_6 + 0x26) + (int)local_16);
      }
    }
    if (local_8 == 0x20) {
      FUN_15c0_4a98((uint)*(byte *)((int)*param_1 + 0x15));
      iVar4 = 0x20;
    }
    else {
      if (local_8 != 0x24) {
        FUN_1368_00f0(local_e,unaff_SS);
        FUN_1040_0830((uint *)CONCAT22((int)((ulong)local_6 >> 0x10),(uint *)((int)local_6 + 0x2c)))
        ;
        FUN_1150_02b6((int *)CONCAT22(unaff_SS,&local_1e));
        FUN_1040_0830((uint *)CONCAT22(unaff_SS,local_e));
      }
      iVar4 = 1;
    }
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    if (*(long *)((int)local_6 + 0x38) != 0) {
      uVar6 = FUN_1068_03d0(*(undefined4 *)((int)local_6 + 0x38));
      uVar2 = (uint)((ulong)uVar6 >> 0x10) | (uint)uVar6;
      if (uVar2 != 0) {
        uVar5 = (undefined2)((ulong)local_6 >> 0x10);
        puVar10 = (undefined2 *)*(undefined4 *)((int)local_6 + 0x3c);
        lVar9 = *(long *)((int)local_6 + 0x28);
        piVar8 = (int *)0x0;
        puVar7 = (undefined4 *)CONCAT22(unaff_SS,&local_16);
        iVar1 = FUN_1050_00b6();
        FUN_15a0_142c(iVar4,&local_1e,unaff_SS,(int *)(int *)*(undefined4 *)(iVar1 + 2),
                      (int)((ulong)*(undefined4 *)(iVar1 + 2) >> 0x10),puVar7,piVar8,lVar9,puVar10);
      }
    }
  }
  return;
}


