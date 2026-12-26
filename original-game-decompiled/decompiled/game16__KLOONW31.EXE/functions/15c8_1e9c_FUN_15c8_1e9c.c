
/* ==== FUN_15c8_1e9c @ 15c8:1e9c ==== 
 * signature: undefined __stdcall16far FUN_15c8_1e9c(int param_1, undefined2 param_2, undefined4 param_3)
 * body: 15c8:1e9c-15c8:1f82;15c8:1f84-15c8:1fe5
 */

void __stdcall16far FUN_15c8_1e9c(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined4 uStackY_3a;
  undefined2 uStackY_36;
  uint *puStackY_34;
  undefined4 local_22;
  undefined4 uStack_1e;
  long local_1a;
  undefined4 local_16;
  int local_12;
  char *local_e;
  int *local_a;
  undefined4 local_6;
  
  puVar7 = (undefined4 *)FUN_15d0_f42c((undefined2 *)CONCAT22(unaff_SS,&local_1a));
  uVar3 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar6 = (undefined4 *)puVar7;
  local_16 = (undefined4 *)CONCAT22(uVar3,(undefined4 *)local_16);
  if ((*(long *)((int)param_3 + 0x14) != 0) && (puVar7 != (undefined4 *)0x0)) {
    puStackY_34 = (uint *)&UINT_1628_15d0;
    uStackY_36 = 0x1eda;
    FUN_15d0_f004('\x01',param_1,(int)*(undefined4 *)((int)param_3 + 0x14),
                  (int)((ulong)*(undefined4 *)((int)param_3 + 0x14) >> 0x10),puVar6,uVar3);
    FUN_15d0_a35c((undefined2 *)CONCAT22(unaff_SS,&local_22));
    uVar2 = FUN_1030_0044((int)puVar6,(int)((ulong)local_16 >> 0x10));
    if ((char)uVar2 == '\0') {
      local_16 = (undefined4 *)CONCAT22(local_16._2_2_,puVar6);
      do {
        FUN_1030_008e(2,local_16);
        FUN_1600_37ea(param_1,local_16);
        puVar5 = &uStackY_3a;
        puVar6 = (undefined4 *)0xe960;
        for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar1 = *puVar7;
        }
        FUN_1020_05e0();
        uVar3 = (undefined2)((ulong)local_16 >> 0x10);
        local_a = (int *)CONCAT22(uVar3,(undefined4 *)local_16 + 0x6de);
        local_e = (char *)CONCAT22(uVar3,(undefined4 *)local_16 + 0x40e);
        local_12 = 0x78;
        do {
          if (*local_e != '\0') {
            local_6 = local_a;
            uVar2 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_22));
            if ((char)uVar2 == '\0') {
              puStackY_34 = (uint *)((char *)s_iTime_1628_100d + 3);
              uStackY_36 = 0x1f94;
              FUN_1038_0b62((int *)&local_22,unaff_SS,(int *)local_6,local_6._2_2_,(int *)&local_22,
                            unaff_SS);
            }
            else {
              local_22 = *(undefined4 *)local_6;
              uStack_1e = *(undefined4 *)((int *)local_6 + 2);
            }
          }
          local_a = (int *)CONCAT22(local_a._2_2_,(int *)local_a + 4);
          local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 0x18);
          local_12 = local_12 + -1;
        } while (local_12 != 0);
        puVar6 = (undefined4 *)local_16;
        uVar2 = FUN_1030_0044((int)(undefined4 *)local_16,(int)((ulong)local_16 >> 0x10));
      } while ((char)uVar2 == '\0');
    }
    FUN_11a8_0316(puVar6,(int)((ulong)local_16 >> 0x10));
    uVar2 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_22));
    if ((char)uVar2 == '\0') {
      *(undefined4 *)((int)param_3 + 0x18) = local_22;
      *(undefined4 *)((int)param_3 + 0x1c) = uStack_1e;
    }
    FUN_15d0_f44c(local_1a);
  }
  return;
}


