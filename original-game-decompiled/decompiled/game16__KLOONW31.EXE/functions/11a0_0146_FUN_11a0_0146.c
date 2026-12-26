
/* ==== FUN_11a0_0146 @ 11a0:0146 ==== 
 * signature: int __stdcall16far FUN_11a0_0146(undefined4 * param_1)
 * body: 11a0:0146-11a0:01fe;11a0:0200-11a0:0244;11a0:0246-11a0:027b
 */

int __stdcall16far FUN_11a0_0146(undefined4 *param_1)

{
  uint **ppuVar1;
  undefined4 *puVar2;
  char cVar3;
  long *plVar4;
  uint *puVar5;
  int iVar6;
  uint **ppuVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  uint *local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  uint *local_a;
  undefined2 local_6;
  int local_4;
  
  FUN_1120_0bea(0x16,(undefined2 *)CONCAT22(unaff_SS,&local_1a));
  local_1a = FUN_15e8_afbc(0xc0,0x7f);
  uVar9 = (undefined2)((ulong)local_1a >> 0x10);
  cVar3 = FUN_1180_0648();
  if (cVar3 != '\0') {
    plVar4 = (long *)FUN_15f0_9b66();
    local_16 = (long *)CONCAT22(uVar9,plVar4);
    cVar3 = FUN_1180_0648();
    if (cVar3 != '\0') {
      puVar5 = FUN_15f0_9b86();
      local_12 = (uint *)CONCAT22(uVar9,puVar5);
      cVar3 = FUN_1180_0648();
      if (cVar3 != '\0') {
        puVar5 = FUN_15e8_b05c();
        local_e = (uint *)CONCAT22(uVar9,puVar5);
        cVar3 = FUN_1180_0648();
        if (cVar3 != '\0') {
          local_a = FUN_1068_05e8(2,0x14);
          cVar3 = FUN_1180_0648();
          if (cVar3 != '\0') {
            local_6 = 0xffff;
            local_4 = *(int *)((int)*param_1 + 0x14);
            if (local_4 < 0) {
              local_4 = *(int *)((int)*param_1 + 8);
              FUN_1158_0098((long)local_4,(undefined4 *)param_1,(int)((ulong)param_1 >> 0x10));
              cVar3 = FUN_1180_0648();
              if (cVar3 == '\0') goto LAB_11a0_0246;
            }
            else {
              uVar9 = (undefined2)((ulong)*param_1 >> 0x10);
              iVar6 = (int)*param_1;
              *(undefined2 *)(iVar6 + 0x14) = *(undefined2 *)(iVar6 + local_4 * 0x16 + 0x2a);
            }
            uVar9 = (undefined2)((ulong)*param_1 >> 0x10);
            puVar8 = (undefined4 *)(local_4 * 0x16 + (int)*param_1 + 0x16);
            ppuVar7 = &local_1a;
            for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
              puVar2 = puVar8;
              puVar8 = puVar8 + 1;
              ppuVar1 = ppuVar7;
              ppuVar7 = ppuVar7 + 1;
              *puVar2 = *ppuVar1;
            }
            *(undefined2 *)puVar8 = *(undefined2 *)ppuVar7;
            return local_4;
          }
        }
      }
    }
  }
LAB_11a0_0246:
  FUN_15e8_b3bc((long *)local_1a);
  FUN_15f0_9b76(local_16);
  FUN_1058_0774((long *)local_12);
  FUN_15e8_b3bc((long *)local_e);
  FUN_1058_0774((long *)local_a);
  return -1;
}


