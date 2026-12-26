
/* ==== FUN_1608_5fac @ 1608:5fac ==== 
 * signature: undefined2 __cdecl16far FUN_1608_5fac(void)
 * body: 1608:5fac-1608:617e;1608:6180-1608:61f7
 */

undefined2 __cdecl16far FUN_1608_5fac(void)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e [2];
  ulong *local_26;
  undefined4 local_22;
  ulong local_1e;
  int local_1a;
  ulong *local_18;
  int local_14;
  int local_12;
  int local_10;
  uint local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_1a = FUN_1250_0334();
  DAT_1628_0d2a = FUN_1120_09b8(0x90);
  if ((int)((ulong)DAT_1628_0d2a >> 0x10) != 0 || (uint *)DAT_1628_0d2a != (uint *)0x0) {
    FUN_1250_0474(*(int *)0x464c);
    local_26 = FUN_10b0_082c(1,0x74696c6c);
    if ((int)((ulong)local_26 >> 0x10) != 0 || (ulong *)local_26 != (ulong *)0x0) {
      local_10 = 0;
      local_14 = 0;
      local_12 = 0;
      while( true ) {
        puVar3 = (undefined2 *)((int)*local_26 + local_12);
        local_6 = (undefined4 *)CONCAT22(*(int *)((int)(ulong *)local_26 + 2),(undefined4 *)local_6)
        ;
        puVar4 = (undefined4 *)(*DAT_1628_0d2a + local_14);
        local_a = (undefined4 *)CONCAT22(((uint *)DAT_1628_0d2a)[1],(undefined4 *)local_a);
        local_18 = FUN_10b0_082c(local_10 + 1,0x74696c65);
        if ((int)((ulong)local_18 >> 0x10) == 0 && (ulong *)local_18 == (ulong *)0x0) break;
        uVar9 = local_6._2_2_;
        local_32 = (undefined2 *)CONCAT22(local_6._2_2_,puVar3);
        FUN_1148_18e4((undefined1 *)puVar3,local_6._2_2_);
        local_36 = (undefined2 *)CONCAT22(uVar9,puVar3 + 1);
        FUN_1148_18e4((undefined1 *)(puVar3 + 1),uVar9);
        local_3a = (int *)CONCAT22(uVar9,puVar3 + 2);
        FUN_1148_18e4((undefined1 *)(puVar3 + 2),uVar9);
        FUN_1010_0bd8(*local_36,*local_32,0,0,(undefined2 *)local_2e,unaff_SS);
        FUN_1608_44b0((undefined4 *)CONCAT22(local_a._2_2_,puVar4),local_2e,unaff_SS,*local_3a);
        if (*(int *)0x4656 != 0) break;
        uVar6 = FUN_1018_03ac(*puVar4);
        uVar7 = FUN_1018_03ac(local_18);
        if (((int)uVar6 == (int)uVar7) &&
           ((int)((ulong)uVar6 >> 0x10) == (int)((ulong)uVar7 >> 0x10))) {
          local_a = (undefined4 *)CONCAT22(local_a._2_2_,puVar4);
          puVar10 = (undefined2 *)*local_18;
          puVar1 = *(undefined2 **)*local_a;
          puVar3 = (undefined2 *)puVar1;
          uVar9 = (undefined2)((ulong)puVar1 >> 0x10);
          lVar8 = FUN_1018_03ac((undefined4 *)*local_a);
          FUN_1120_0a98(lVar8,(undefined2 *)CONCAT22(uVar9,puVar3),puVar10);
        }
        else {
          local_1e = *local_18;
          uVar6 = FUN_1018_03ac(local_18);
          uVar5 = (int)uVar6 + (int)*local_18;
          local_c = *(int *)((int)(ulong *)local_18 + 2);
          local_22 = *(undefined4 *)*puVar4;
          local_6 = (undefined4 *)FUN_1018_03ac(*puVar4);
          if ((-1 < (long)local_6) && (uVar2 = uVar5, local_6 != (undefined4 *)0x0)) {
            do {
              local_e = uVar2;
              local_a = local_6;
              if (0x7f < (long)local_6) {
                local_a = (undefined4 *)0x7f;
              }
              FUN_1090_056c((uint)(undefined4 *)local_a,(undefined4 *)CONCAT22(unaff_SS,&local_22),
                            CONCAT22(-(uint)(uVar5 < (uint)local_1e),uVar5 - (uint)local_1e),
                            (int *)CONCAT22(unaff_SS,&local_1e));
              local_6 = (undefined4 *)((long)local_6 - (long)local_a);
              uVar2 = local_e;
            } while (0 < (long)local_6);
          }
        }
        FUN_10f8_0102(local_18);
        local_14 = local_14 + 0x12;
        local_10 = local_10 + 1;
        local_12 = local_12 + 6;
        if (0x2f < local_12) {
          FUN_10f8_0102(local_26);
          FUN_1250_0474(local_1a);
          return 1;
        }
      }
    }
  }
  FUN_10f8_0102(local_26);
  FUN_1250_0474(local_1a);
  FUN_12d8_1770();
  return 0;
}


