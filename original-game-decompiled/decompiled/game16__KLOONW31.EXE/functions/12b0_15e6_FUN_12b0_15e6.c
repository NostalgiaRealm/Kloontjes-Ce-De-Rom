
/* ==== FUN_12b0_15e6 @ 12b0:15e6 ==== 
 * signature: undefined2 __stdcall16far FUN_12b0_15e6(int param_1, int param_2)
 * body: 12b0:15e6-12b0:1666;12b0:1668-12b0:16b4;12b0:16b6-12b0:173a;12b0:173c-12b0:19a8;12b0:19aa-12b0:1a38;12b0:1a3a-12b0:1aa4;12b0:1aa6-12b0:1ac7
 */

undefined2 __stdcall16far FUN_12b0_15e6(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 unaff_SS;
  uint *puVar18;
  byte local_92 [128];
  undefined4 *local_12;
  int local_10;
  undefined2 local_e;
  undefined4 local_c;
  int local_8;
  uint local_6;
  uint local_4;
  
  local_8 = FUN_1250_0334();
  if ((local_8 == param_2) && (param_1 == 0)) {
    local_8 = 0;
  }
  FUN_1250_0474(param_2);
  uVar15 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
  iVar12 = (int)*(undefined4 *)&DAT_1628_0fce;
  local_10 = *(int *)(iVar12 + 6);
  if (*(int *)*(undefined4 *)&DAT_1628_2b30 == 0) {
    uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
    iVar13 = (int)*(undefined4 *)&DAT_1628_0fce;
    if ((*(int *)(iVar13 + 0x194) != 0) ||
       ((param_1 == 0 && (*(long *)(iVar13 + 0x18c) < *(long *)(iVar13 + 400))))) {
      if (*(int *)(iVar13 + 0x196) == 0) {
        local_12 = (undefined4 *)*(undefined2 *)(iVar12 + 4);
        puVar18 = FUN_1138_0044(0x7000);
        iVar12 = (int)((ulong)puVar18 >> 0x10);
        *(uint **)(undefined4 *)&DAT_1628_0fc2 = (uint *)puVar18;
        *(int *)((int)(undefined4 *)&DAT_1628_0fc2 + 2) = iVar12;
        if (iVar12 != 0 || *(int *)&DAT_1628_0fc2 != 0) {
          FUN_12b0_13c4(0,FUN_1370_035e,(undefined *)0x0);
          if ((param_1 == 0) &&
             (uVar15 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10),
             iVar12 = (int)*(undefined4 *)&DAT_1628_0fce,
             *(long *)(iVar12 + 0x18c) < *(long *)(iVar12 + 400))) {
            *(undefined2 *)0x2810 = 1;
          }
          else {
            *(undefined2 *)0x2810 = 0;
            FUN_12b0_13c4(1,&UNK_1370_0346,(undefined *)0x0);
          }
          if ((*(int *)0x2810 == 0) || (param_1 != 0)) {
            uVar15 = *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0fce + 0x8a);
          }
          else {
            uVar15 = FUN_1370_0784();
          }
          *(undefined2 *)&DAT_1628_280e = uVar15;
          *(undefined2 *)&DAT_1628_27f8 = 2;
          *(undefined4 *)&DAT_1628_27fc = 0;
          *(undefined2 *)&DAT_1628_27fa = 0;
          *(undefined2 *)&DAT_1628_2800 = 0;
          *(undefined4 *)&DAT_1628_2806 = 0;
          FUN_12b0_13c4(0,FUN_1370_0718,FUN_1370_06f8);
          if (*(int *)0x2810 == 0) {
            uVar15 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
            iVar12 = (int)*(undefined4 *)&DAT_1628_0fce;
            *(long *)&DAT_1628_27f4 = *(long *)(iVar12 + 0x18c) - *(long *)(iVar12 + 0x198);
            *(undefined4 *)&DAT_1628_2806 = *(undefined4 *)(iVar12 + 0x18c);
          }
          else {
            uVar9 = *(uint *)&DAT_1628_27fa / 0xc;
            local_c = FUN_1138_03fc(CONCAT22(((uint)CARRY2(uVar9,uVar9) * 2 +
                                             (uint)CARRY2(uVar9 * 2,uVar9 * 2)) * 2 +
                                             (uint)CARRY2(uVar9 * 4,uVar9 * 4),uVar9 * 8));
            piVar10 = (int *)local_c;
            if (local_c == (int *)0x0) {
              FUN_1130_0c8e((long *)(long *)*(undefined4 *)&DAT_1628_0fc2,
                            (int)((ulong)*(undefined4 *)&DAT_1628_0fc2 >> 0x10));
              if (*(int *)((int)*(undefined4 *)&DAT_1628_0fce + 0x8a) != *(int *)&DAT_1628_280e) {
                FUN_12a8_01fa(*(int *)&DAT_1628_280e);
                LSTRCPY(0x12a8,(int)*(undefined4 *)&DAT_1628_0fce + 10,
                        (int)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10),local_92);
                iVar12 = LSTRLEN(0x1778,local_92);
                local_92[iVar12 + -1] = 0x32;
                FUN_15c0_959a();
              }
              goto LAB_12b0_1aa6;
            }
            *(uint *)0x280a = (uint)piVar10;
            *(undefined2 *)0x280c = (int)((ulong)local_c >> 0x10);
            FUN_12b0_13c4(0,&UNK_1370_075e,(undefined *)0x0);
            FUN_1008_0944((uint)piVar10,local_c._2_2_,uVar9,8,(undefined *)0x7bc);
            *(undefined4 *)&DAT_1628_27f4 = 0;
            *(undefined2 *)(undefined4 *)&DAT_1628_2806 = 0x100;
            *(undefined2 *)((int)(undefined4 *)&DAT_1628_2806 + 2) = 0;
            uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
            iVar12 = (int)*(undefined4 *)&DAT_1628_0fce;
            uVar15 = *(undefined2 *)(iVar12 + 0x1b2);
            bVar11 = (byte)((uint)uVar15 >> 8);
            FUN_1220_0540(0,CONCAT22(*(int *)(iVar12 + 0x1b4) + (uint)(0xfe < bVar11),
                                     CONCAT11(bVar11 + 1,(char)uVar15)),*(int *)&DAT_1628_280e);
            local_e = 0;
            *(uint *)0x280a = (uint)piVar10;
            *(undefined2 *)0x280c = local_c._2_2_;
            uVar7 = uVar9;
            uVar8 = uVar9;
            uVar4 = local_6;
            uVar5 = local_4;
            for (; local_4 = uVar8, local_6 = uVar7, uVar9 != 0; uVar9 = uVar9 - 1) {
              uVar1 = *(undefined4 *)((int)*(undefined4 *)0x280a + 4);
              FUN_1370_0396((int)uVar1,(int)((ulong)uVar1 >> 0x10));
              *(int *)0x280a = *(int *)0x280a + 8;
              uVar7 = local_6;
              uVar8 = local_4;
              uVar4 = local_6;
              uVar5 = local_4;
            }
            local_6 = uVar4;
            local_4 = uVar5;
            FUN_1138_005a((int)(int *)local_c,(int)((ulong)local_c >> 0x10));
          }
          FUN_1370_018e();
          FUN_1220_0540(0,*(long *)((int)*(undefined4 *)&DAT_1628_0fce + 0x1b2) +
                          *(long *)&DAT_1628_2806,*(int *)&DAT_1628_280e);
          FUN_1370_04b2();
          *(undefined2 *)0x2802 = *(undefined2 *)&DAT_1628_27f8;
          FUN_12b0_13c4(0,(undefined *)0x0,&UNK_1370_05c2);
          *(undefined2 *)&DAT_1628_2804 = 0;
          FUN_12b0_13c4(0,FUN_1370_0614,(undefined *)0x0);
          FUN_12b0_13c4(0,FUN_1370_069a,(undefined *)0x0);
          uVar15 = 0x1130;
          FUN_1130_0c8e((long *)(long *)*(undefined4 *)&DAT_1628_0fc2,
                        (int)((ulong)*(undefined4 *)&DAT_1628_0fc2 >> 0x10));
          *(undefined4 *)&DAT_1628_0fc2 = 0;
          if (*(int *)0x2810 == 0) {
            uVar15 = 1;
            if (param_1 == 0) {
              FUN_12b0_13c4(0,FUN_10f8_0044,(undefined *)0x0);
              FUN_12b0_05c2();
            }
            else {
              FUN_15e8_04e4(*(int *)((int)*(undefined4 *)&DAT_1628_0fce + 0x8a));
              FUN_15c0_952a();
            }
          }
          else {
            uVar17 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
            iVar12 = (int)*(undefined4 *)&DAT_1628_0fce;
            uVar16 = *(undefined2 *)(iVar12 + 0x8a);
            local_4 = *(uint *)(iVar12 + 8);
            if (*(int *)(iVar12 + 0x8a) != *(int *)&DAT_1628_041c) {
              uVar15 = 0x12a8;
              FUN_12a8_01fa(*(int *)(iVar12 + 0x8a));
            }
            puVar6 = local_12;
            *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0fce + 0x8a) = 0;
            if (param_1 == 0) {
              FUN_15c0_959a();
              FUN_12a8_01fa(*(int *)&DAT_1628_280e);
              LSTRCPY(0x12a8,(int)*(undefined4 *)&DAT_1628_0fce + 10,
                      (int)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10),local_92);
              iVar12 = LSTRLEN(0x1778,local_92);
              local_92[iVar12 + -1] = 0x32;
              FUN_15c0_95b6();
              FUN_12b0_13c4(0,FUN_10f8_0044,(undefined *)0x0);
              FUN_12b0_05c2();
            }
            else {
              LSTRCPY(uVar15,(int)*(undefined4 *)&DAT_1628_0fce + 10,
                      (int)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10),local_92);
              FUN_12b0_05c2();
              *(undefined2 *)&DAT_1628_053e = uVar16;
              *(uint *)&DAT_1628_0fcc = local_4;
              FUN_10f8_09d8(local_92,unaff_SS,(undefined2 *)local_92,unaff_SS);
              FUN_1278_0532(0,0,0,(byte *)CONCAT22(unaff_SS,local_92));
              puVar2 = (undefined4 *)*(undefined4 *)&DAT_1628_0fce;
              uVar15 = (undefined2)((ulong)puVar2 >> 0x10);
              puVar14 = (undefined4 *)puVar2;
              if ((*(undefined4 **)(puVar14 + 1) != puVar6) ||
                 (*(int *)((int)puVar14 + 6) != local_10)) {
                if (puVar14[1] == 0) {
                  *(undefined4 *)&DAT_1628_0fc8 = *puVar2;
                }
                else {
                  *(undefined4 *)puVar14[1] = *puVar2;
                }
                plVar3 = (long *)*(undefined4 *)&DAT_1628_0fce;
                if (*plVar3 != 0) {
                  *(long *)((int)*plVar3 + 4) = ((long *)plVar3)[1];
                }
                if (local_10 == 0 && puVar6 == (undefined4 *)0x0) {
                  *(undefined4 *)*(undefined4 *)&DAT_1628_0fce = *(undefined4 *)&DAT_1628_0fc8;
                  *(undefined4 *)((int)*(undefined4 *)&DAT_1628_0fce + 4) = 0;
                  *(undefined4 *)&DAT_1628_0fc8 = *(undefined4 *)&DAT_1628_0fce;
                }
                else {
                  *(undefined4 *)*(undefined4 *)&DAT_1628_0fce = *puVar6;
                  uVar15 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0fce >> 0x10);
                  iVar12 = (int)*(undefined4 *)&DAT_1628_0fce;
                  *(undefined2 *)(iVar12 + 4) = puVar6;
                  *(int *)(iVar12 + 6) = local_10;
                  *puVar6 = *(undefined4 *)&DAT_1628_0fce;
                }
                plVar3 = (long *)*(undefined4 *)&DAT_1628_0fce;
                if (*plVar3 != 0) {
                  uVar15 = (undefined2)((ulong)*plVar3 >> 0x10);
                  iVar12 = (int)*plVar3;
                  *(undefined2 *)(iVar12 + 4) = (long *)plVar3;
                  *(undefined2 *)(iVar12 + 6) = (int)((ulong)plVar3 >> 0x10);
                }
              }
            }
            uVar15 = 1;
          }
          goto LAB_12b0_1ab1;
        }
LAB_12b0_1aa6:
        *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0xff94;
      }
      else {
        *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0xff39;
      }
    }
  }
  uVar15 = 0;
LAB_12b0_1ab1:
  if (local_8 != 0) {
    FUN_1250_0474(local_8);
  }
  return uVar15;
}


