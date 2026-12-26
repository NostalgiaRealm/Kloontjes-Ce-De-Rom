
/* ==== FUN_1608_f5b6 @ 1608:f5b6 ==== 
 * signature: undefined __stdcall16far FUN_1608_f5b6(undefined4 param_1)
 * body: 1608:f5b6-1608:f6c9
 */

void __stdcall16far FUN_1608_f5b6(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int extraout_DX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  long local_16;
  long local_12;
  undefined4 local_e;
  undefined4 local_a;
  long local_6;
  
  puVar8 = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,&local_16));
  puVar6 = (undefined4 *)puVar8;
  local_e = (undefined4 *)CONCAT22((int)((ulong)puVar8 >> 0x10),(undefined4 *)local_e);
  if (*(long *)((int)param_1 + 0x551a) != 0) {
    FUN_1058_0774((long *)*(undefined4 *)((int)param_1 + 0x551a));
    *(undefined4 *)((int)param_1 + 0x551a) = 0;
  }
  FUN_1198_006c(*(undefined4 *)((int)param_1 + 8),
                (undefined4 *)CONCAT22((int)((ulong)local_e >> 0x10),puVar6));
  *(undefined2 *)((int)puVar6 + 0x5f1e) = 0;
  iVar5 = extraout_DX;
  uVar2 = FUN_1610_bd10((int *)(int *)puVar6[2],(int)((ulong)puVar6[2] >> 0x10));
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_1608_f2e8((long *)CONCAT22(unaff_SS,&local_12),0xc,
                           (undefined4 *)CONCAT22((int)((ulong)local_e >> 0x10),puVar6));
    local_a = (uint *)CONCAT22(iVar5,puVar3);
    if (iVar5 != 0 || puVar3 != (uint *)0x0) {
      local_6 = local_12;
      uVar4 = FUN_1030_0044((int)puVar6,(int)((ulong)local_e >> 0x10));
      if ((char)uVar4 == '\0') {
        local_e = (undefined4 *)CONCAT22(local_e._2_2_,puVar6);
        do {
          FUN_1078_0714(local_e);
          if (0 < local_6) {
            uVar2 = (undefined2)((ulong)local_e >> 0x10);
            puVar6 = (undefined4 *)local_e;
            if (local_6 <= (long)puVar6[1]) {
              puVar7 = puVar6 + 0x3ea;
              puVar6 = puVar6 + 6;
              for (iVar5 = 0x2f4; iVar5 != 0; iVar5 = iVar5 + -1) {
                puVar1 = puVar7;
                puVar7 = puVar7 + 1;
                puVar8 = puVar6;
                puVar6 = puVar6 + 1;
                *puVar1 = *puVar8;
              }
              FUN_1608_f204((undefined4 *)local_a,local_e);
              local_6 = local_6 + local_12;
            }
          }
          uVar4 = FUN_1030_0044((int)(undefined4 *)local_e,(int)((ulong)local_e >> 0x10));
        } while ((char)uVar4 == '\0');
        puVar6 = (undefined4 *)local_e;
      }
      *(undefined4 *)((int)param_1 + 0x551a) = local_a;
    }
  }
  if (local_e._2_2_ != 0 || puVar6 != (undefined4 *)0x0) {
    FUN_15d0_f44c(local_16);
  }
  return;
}


