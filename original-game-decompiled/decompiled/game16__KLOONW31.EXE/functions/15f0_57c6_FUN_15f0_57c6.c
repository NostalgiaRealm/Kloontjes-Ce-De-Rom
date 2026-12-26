
/* ==== FUN_15f0_57c6 @ 15f0:57c6 ==== 
 * signature: undefined __stdcall16far FUN_15f0_57c6(long param_1, long param_2, int * param_3)
 * body: 15f0:57c6-15f0:58a2;15f0:58a4-15f0:595c;15f0:595e-15f0:59ac;15f0:59ae-15f0:5b3f
 */

/* WARNING: Removing unreachable block (ram,0x15f057fa) */
/* WARNING: Removing unreachable block (ram,0x15f05809) */

void __stdcall16far FUN_15f0_57c6(long param_1,long param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined4 local_32 [4];
  long local_22;
  undefined4 *local_1e;
  char local_19;
  long local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  long local_8;
  int local_4;
  
  local_8 = param_2;
  local_14 = param_1;
  iVar9 = (int)param_2;
  local_c = (undefined4 *)((param_1 - param_2) + 1);
  if (1 < (long)local_c) {
    piVar10 = (int *)param_3;
    uVar12 = (undefined2)((ulong)param_3 >> 0x10);
    if (9 < (long)local_c) {
      uVar4 = FUN_10b8_085e();
      if ((char)uVar4 == '\0') {
        iVar5 = (((uint)(undefined4 *)local_c >> 1) + iVar9) * 0x10 + *param_3;
        local_22 = *(long *)(iVar5 + 0x14);
        local_1e = (undefined4 *)*(undefined4 *)(iVar5 + 0x18);
        puVar1 = local_c;
        while (local_c = puVar1, local_8 <= (long)local_14) {
          local_4 = (int)local_14 << 4;
          while( true ) {
            uVar4 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
            iVar5 = (int)*(undefined4 *)param_3;
            uVar6 = FUN_15f0_0000(local_22,local_1e,*(long *)(iVar5 + local_4 + 0x14),
                                  (undefined4 *)*(undefined4 *)(iVar5 + local_4 + 0x18));
            if (((int)uVar6 < 0) || ((long)local_14 < param_2)) break;
            local_4 = local_4 + -0x10;
            local_14 = local_14 + -1;
          }
          local_4 = (int)local_8 << 4;
          while( true ) {
            uVar4 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
            iVar5 = (int)*(undefined4 *)param_3;
            uVar6 = FUN_15f0_0000(local_22,local_1e,*(long *)(iVar5 + local_4 + 0x14),
                                  (undefined4 *)*(undefined4 *)(iVar5 + local_4 + 0x18));
            if ((-1 < (int)uVar6) || (param_1 < local_8)) break;
            local_4 = local_4 + 0x10;
            local_8 = local_8 + 1;
          }
          puVar1 = local_c;
          if (local_8 < (long)local_14) {
            iVar5 = piVar10[1];
            puVar7 = (undefined4 *)((int)local_8 * 0x10 + *param_3 + 0x14);
            local_10 = (undefined4 *)CONCAT22(iVar5,puVar7);
            local_c._0_2_ = (undefined4 *)((int)local_14 * 0x10 + *param_3 + 0x14);
            local_c._2_2_ = piVar10[1];
            puVar11 = local_32;
            for (iVar8 = 4; puVar1 = (undefined4 *)CONCAT22(local_c._2_2_,(undefined4 *)local_c),
                iVar8 != 0; iVar8 = iVar8 + -1) {
              puVar2 = puVar11;
              puVar11 = puVar11 + 1;
              puVar1 = puVar7;
              puVar7 = puVar7 + 1;
              *puVar2 = *puVar1;
            }
            puVar7 = (undefined4 *)local_10;
            puVar11 = (undefined4 *)local_c;
            for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
              puVar3 = puVar7;
              puVar7 = puVar7 + 1;
              puVar2 = puVar11;
              puVar11 = puVar11 + 1;
              *puVar3 = *puVar2;
            }
            puVar11 = local_32;
            for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
              puVar3 = (undefined4 *)local_c;
              local_c._0_2_ = (undefined4 *)local_c + 1;
              puVar2 = puVar11;
              puVar11 = puVar11 + 1;
              *puVar3 = *puVar2;
            }
            local_8 = local_8 + 1;
            local_14 = local_14 + -1;
          }
        }
        if (local_8 == param_2) {
          local_4 = (int)local_8 << 4;
          while( true ) {
            uVar4 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
            iVar5 = (int)*(undefined4 *)param_3;
            uVar6 = FUN_15f0_0000(local_22,local_1e,*(long *)(iVar5 + local_4 + 0x14),
                                  (undefined4 *)*(undefined4 *)(iVar5 + local_4 + 0x18));
            if (uVar6 == 0) break;
            local_4 = local_4 + 0x10;
            local_8 = local_8 + 1;
          }
          iVar5 = piVar10[1];
          puVar7 = (undefined4 *)(iVar9 * 0x10 + *param_3 + 0x14);
          local_10 = (undefined4 *)CONCAT22(iVar5,puVar7);
          local_c._0_2_ = (undefined4 *)((int)local_8 * 0x10 + *param_3 + 0x14);
          local_c._2_2_ = piVar10[1];
          puVar11 = local_32;
          for (iVar9 = 4; puVar1 = (undefined4 *)CONCAT22(local_c._2_2_,(undefined4 *)local_c),
              iVar9 != 0; iVar9 = iVar9 + -1) {
            puVar2 = puVar11;
            puVar11 = puVar11 + 1;
            puVar1 = puVar7;
            puVar7 = puVar7 + 1;
            *puVar2 = *puVar1;
          }
          puVar7 = (undefined4 *)local_10;
          puVar11 = (undefined4 *)local_c;
          for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
            puVar3 = puVar7;
            puVar7 = puVar7 + 1;
            puVar2 = puVar11;
            puVar11 = puVar11 + 1;
            *puVar3 = *puVar2;
          }
          puVar11 = local_32;
          for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
            puVar3 = (undefined4 *)local_c;
            local_c._0_2_ = (undefined4 *)local_c + 1;
            puVar2 = puVar11;
            puVar11 = puVar11 + 1;
            *puVar3 = *puVar2;
          }
        }
        else {
          FUN_15f0_57c6(local_8 + -1,param_2,param_3);
          param_2 = local_14;
          puVar1 = local_c;
        }
        local_c = puVar1;
        FUN_15f0_57c6(param_1,param_2 + 1,param_3);
        return;
      }
    }
    do {
      local_19 = '\0';
      local_8 = param_2;
      if (param_2 < param_1) {
        local_4 = iVar9 << 4;
        local_18 = param_1 - param_2;
        local_14 = CONCAT22((int)local_18,
                            (int)((ulong)local_18 >> 0x10) + -1 + (uint)((int)local_18 != 0));
        do {
          uVar4 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
          iVar5 = (int)*(undefined4 *)param_3 + local_4;
          uVar6 = FUN_15f0_0000(*(long *)(iVar5 + 0x24),(undefined4 *)*(undefined4 *)(iVar5 + 0x28),
                                *(long *)(iVar5 + 0x14),(undefined4 *)*(undefined4 *)(iVar5 + 0x18))
          ;
          if (0 < (int)uVar6) {
            iVar5 = piVar10[1];
            iVar8 = (int)*(undefined4 *)param_3 + local_4;
            puVar7 = (undefined4 *)(iVar8 + 0x14);
            local_10 = (undefined4 *)CONCAT22((int)((ulong)*(undefined4 *)param_3 >> 0x10),puVar7);
            local_c._0_2_ = (undefined4 *)(iVar8 + 0x24);
            local_c._2_2_ = iVar5;
            puVar11 = local_32;
            for (iVar8 = 4; puVar1 = (undefined4 *)CONCAT22(local_c._2_2_,(undefined4 *)local_c),
                iVar8 != 0; iVar8 = iVar8 + -1) {
              puVar2 = puVar11;
              puVar11 = puVar11 + 1;
              puVar1 = puVar7;
              puVar7 = puVar7 + 1;
              *puVar2 = *puVar1;
            }
            puVar7 = (undefined4 *)local_10;
            puVar11 = (undefined4 *)local_c;
            for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
              puVar3 = puVar7;
              puVar7 = puVar7 + 1;
              puVar2 = puVar11;
              puVar11 = puVar11 + 1;
              *puVar3 = *puVar2;
            }
            puVar11 = local_32;
            for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
              puVar3 = (undefined4 *)local_c;
              local_c._0_2_ = (undefined4 *)local_c + 1;
              puVar2 = puVar11;
              puVar11 = puVar11 + 1;
              *puVar3 = *puVar2;
            }
            local_19 = '\x01';
            local_c = puVar1;
          }
          local_4 = local_4 + 0x10;
          iVar5 = local_14._2_2_ + -1;
          local_14 = CONCAT22(iVar5,(int)local_14);
        } while ((iVar5 != 0) ||
                (uVar6 = (int)local_14 - 1, local_14 = (ulong)uVar6, -1 < (int)uVar6));
      }
    } while (local_19 != '\0');
  }
  return;
}


