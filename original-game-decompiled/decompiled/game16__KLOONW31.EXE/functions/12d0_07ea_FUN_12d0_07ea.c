
/* ==== FUN_12d0_07ea @ 12d0:07ea ==== 
 * signature: uint __cdecl16far FUN_12d0_07ea(void)
 * body: 12d0:07ea-12d0:0aac
 */

uint __cdecl16far FUN_12d0_07ea(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  uint local_4;
  
  uVar2 = DAT_1628_1ca4;
  *(undefined4 *)0x8de8 = 0;
  local_a = (undefined4 *)CONCAT22(uVar2,(undefined4 *)0x8de0);
  *(undefined2 *)0x8de2 = 0;
  *(undefined2 *)0x8de0 = 0;
  uVar2 = DAT_1628_1ca6;
  local_e = (undefined4 *)CONCAT22(DAT_1628_1ca6,(undefined4 *)0x8df0);
  *(undefined2 *)0x8df2 = 0;
  *(undefined2 *)0x8df0 = 0;
  uVar3 = DAT_1628_1ca8;
  *(undefined2 *)0x8dee = 0;
  *(undefined2 *)0x8dec = 0;
  local_12 = (undefined4 *)CONCAT22(uVar3,(undefined4 *)0x8df8);
  *(undefined2 *)0x8dfa = 0;
  *(undefined2 *)0x8df8 = 0;
  uVar4 = DAT_1628_1caa;
  *(undefined2 *)0x8df6 = 0;
  *(undefined2 *)0x8df4 = 0;
  local_16 = (undefined4 *)CONCAT22(uVar4,(undefined4 *)0x8e00);
  *(undefined2 *)0x8e02 = 0;
  *(undefined2 *)0x8e00 = 0;
  uVar6 = DAT_1628_1cac;
  *(undefined2 *)0x8dfe = 0;
  *(undefined2 *)0x8dfc = 0;
  *(undefined2 *)0x8e04 = 0;
  *(undefined2 *)0x8e06 = 0;
  uVar8 = FUN_1580_023e((undefined2 *)local_a,1,0,(undefined2 *)&DAT_1628_2676,
                        (uint *)&UINT_1628_1620,(char *)0x0,0,(undefined4 *)0x0,0);
  local_4 = (uint)((ulong)uVar8 >> 0x10);
  uVar5 = (uint)uVar8;
  uVar7 = local_4 | uVar5;
  if (uVar7 == 0) {
    DAT_1628_03e4 = 1;
    uVar5 = FUN_12d0_003a();
    local_4 = uVar7;
    if (uVar7 == 0 && uVar5 == 0) {
      *(undefined4 *)0x8de4 = 0;
      lVar9 = FUN_1580_06b4(*local_a);
      local_4 = (uint)((ulong)lVar9 >> 0x10);
      uVar5 = (uint)lVar9;
      if (local_4 == 0 && uVar5 == 0) {
        lVar9 = FUN_1580_0a30(0xff6,0x12d0,0x24,0x1138,0,(undefined4 *)&DAT_1628_1290,0xfa2,0x12d0,0
                              ,0x1480,*local_a);
        local_4 = (uint)((ulong)lVar9 >> 0x10);
        uVar5 = (uint)lVar9;
        if (local_4 == 0 && uVar5 == 0) {
          lVar9 = FUN_1608_1024((int)*local_a,(int)((ulong)*local_a >> 0x10));
          local_4 = (uint)((ulong)lVar9 >> 0x10);
          uVar5 = (uint)lVar9;
          if (local_4 == 0 && uVar5 == 0) {
            uVar8 = FUN_1600_d76c((int)*local_a,(int)((ulong)*local_a >> 0x10));
            local_4 = (uint)((ulong)uVar8 >> 0x10);
            uVar5 = (uint)uVar8;
            if (local_4 == 0 && uVar5 == 0) {
              lVar9 = FUN_15e0_b9ea(*local_a);
              local_4 = (uint)((ulong)lVar9 >> 0x10);
              uVar5 = (uint)lVar9;
              if (local_4 == 0 && uVar5 == 0) {
                FUN_15d8_bb38();
                lVar9 = FUN_1580_0bcc(0,0,(undefined *)0x0,0,(int *)*local_a);
                local_4 = (uint)((ulong)lVar9 >> 0x10);
                uVar5 = (uint)lVar9;
                if (local_4 == 0 && uVar5 == 0) {
                  uVar8 = FUN_15d8_b9f0((int *)*local_a);
                  local_4 = (uint)((ulong)uVar8 >> 0x10);
                  uVar5 = (uint)uVar8;
                  uVar7 = local_4 | uVar5;
                  if (uVar7 == 0) {
                    uVar6 = FUN_12d0_0c52();
                    puVar10 = (undefined4 *)FUN_1580_1040(CONCAT22(uVar7,uVar6));
                    if (puVar10 != (undefined4 *)0x0) {
                      puVar1 = (undefined2 *)((int)*puVar10 + 0x14);
                      (*(code *)*puVar1)();
                      puVar1 = (undefined2 *)((int)*puVar10 + 8);
                      (*(code *)*puVar1)();
                    }
                    FUN_1580_0e90((undefined2 *)0x8df0,uVar2,
                                  (char *)s_R6000___stack_overflow_1628_20a3 + 0x13,
                                  (uint *)&UINT_1628_1620,(uint *)&DAT_1628_2776,
                                  (uint *)&UINT_1628_1620,(int *)*local_a);
                    FUN_1580_0e90((undefined2 *)0x8df8,uVar3,
                                  (char *)s_R6000___stack_overflow_1628_20a3 + 0x13,
                                  (uint *)&UINT_1628_1620,(uint *)&DAT_1628_2776,
                                  (uint *)&UINT_1628_1620,(int *)*local_a);
                    (*(code *)*(undefined2 *)*(undefined2 **)*local_e)();
                    (*(code *)*(undefined2 *)*(undefined2 **)*local_12)();
                    FUN_1580_0e90((undefined2 *)0x8e00,uVar4,
                                  (char *)s_R6009___not_enough_space_for_env_1628_20e0 + 6,
                                  (uint *)&UINT_1628_1620,(uint *)&DAT_1628_2796,
                                  (uint *)&UINT_1628_1620,(int *)*local_a);
                    (*(code *)*(undefined2 *)*(undefined2 **)*local_16)();
                    uVar8 = FUN_12d0_06a8(&DAT_1620_8de4,&DAT_1620_8de8);
                    local_4 = (uint)((ulong)uVar8 >> 0x10);
                    uVar5 = (uint)uVar8;
                    uVar7 = local_4;
                    FUN_12d0_06a2();
                    if (local_4 == 0 && uVar5 == 0) {
                      uVar5 = FUN_1608_109a();
                      local_4 = uVar7;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (local_4 != 0 || uVar5 != 0) {
    FUN_12d0_0aae();
  }
  return uVar5;
}


