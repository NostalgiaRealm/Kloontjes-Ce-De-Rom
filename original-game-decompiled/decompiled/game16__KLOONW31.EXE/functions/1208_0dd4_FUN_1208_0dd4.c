
/* ==== FUN_1208_0dd4 @ 1208:0dd4 ==== 
 * signature: undefined __stdcall16far FUN_1208_0dd4(ulong * param_1, ulong * param_2, ulong * param_3, ulong * param_4, long * param_5, long * param_6)
 * body: 1208:0dd4-1208:0ed0;1208:0ed2-1208:0f5e;1208:0f60-1208:1338;1208:133a-1208:134a;1208:134c-1208:13d4;1208:13d6-1208:1416;1208:1418-1208:145e;1208:1460-1208:14ac;1208:14ae-1208:1511
 */

void __stdcall16far
FUN_1208_0dd4(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,long *param_5,
             long *param_6)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  bool bVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  long *plVar15;
  ulong *puVar16;
  long *plVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  int iVar21;
  undefined2 unaff_SS;
  long *plVar22;
  uint *puVar23;
  ulong *puVar24;
  undefined2 uVar25;
  int local_48;
  int local_46;
  int local_40;
  int local_3e;
  int local_3c;
  int local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  uint local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  uint local_16;
  undefined4 local_14;
  int local_10;
  long *local_e;
  undefined2 uStack_c;
  long *local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  local_18 = 0;
  local_1c = 0;
  local_24 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  uVar18 = (undefined2)((ulong)param_2 >> 0x10);
  puVar13 = (ulong *)param_2;
  uVar19 = (undefined2)((ulong)param_3 >> 0x10);
  puVar14 = (ulong *)param_3;
  puVar24 = (ulong *)param_1;
  uVar25 = (undefined2)((ulong)param_1 >> 0x10);
  if ((((((int)puVar13[1] - (int)puVar14[1]) + (int)*param_3 == (int)*param_2) &&
       (((int)puVar24[1] - (int)puVar13[1]) + (int)*param_2 == (int)*param_1)) &&
      ((*(int *)((int)puVar14 + 2) - *(int *)((int)puVar13 + 2)) + *(int *)((int)puVar13 + 6) ==
       *(int *)((int)puVar14 + 6))) &&
     ((*(int *)((int)puVar13 + 2) - *(int *)((int)puVar24 + 2)) + *(int *)((int)puVar24 + 6) ==
      *(int *)((int)puVar13 + 6))) {
    if ((*(byte *)((int)(long *)param_6 + 5) & 0xc0) == 0xc0) {
      local_24 = (undefined4 *)*param_6;
      param_6 = (long *)*local_24;
    }
    if ((*(byte *)((int)(ulong *)param_4 + 5) & 0xc0) == 0xc0) {
      local_28 = (undefined4 *)*param_4;
      param_4 = (ulong *)*local_28;
    }
    uVar20 = (undefined2)((ulong)param_6 >> 0x10);
    plVar15 = (long *)param_6;
    if (*(int *)((int)plVar15 + 6) < *(int *)((int)plVar15 + 10)) {
      local_20 = (uint)(*(int *)((int)plVar15 + 2) == 0);
      iVar21 = (int)((ulong)param_4 >> 0x10);
      puVar16 = (ulong *)param_4;
      local_16 = (uint)(*(int *)((int)puVar16 + 2) == 0);
      plVar22 = FUN_1128_04ea((long *)0xf65c,(uint *)&UINT_1628_1620,param_6);
      uStack_8 = (undefined2)((ulong)plVar22 >> 0x10);
      local_a = (long *)plVar22;
      plVar22 = FUN_1128_04ea((long *)0xf610,(uint *)&UINT_1628_1620,(long *)param_4);
      uStack_c = (undefined2)((ulong)plVar22 >> 0x10);
      local_e = (long *)plVar22;
      local_14 = (ulong *)FUN_1128_04ea((long *)0xf6a8,(uint *)&UINT_1628_1620,param_5);
      if ((int)puVar16[1] < 0) {
        if ((*(int *)((int)local_e + 0x36) == 0) || (*(int *)((int)local_e + 0x3a) == 0)) {
          local_18 = 0;
        }
        else {
          local_18 = 1;
        }
      }
      if ((int)plVar15[1] < 0) {
        if ((*(int *)((int)local_a + 0x36) == 0) || (*(int *)((int)local_a + 0x3a) == 0)) {
          local_1c = 0;
        }
        else {
          local_1c = 1;
        }
      }
      if (((local_20 == 0) && (local_1c == 0)) && ((*(byte *)((int)local_a + 0x32) & 0x20) != 0)) {
        local_10 = 1;
      }
      else {
        local_10 = 0;
      }
      if (((local_16 == 0) && (local_18 == 0)) && ((*(byte *)((int)local_e + 0x32) & 0x20) != 0)) {
        local_1e = 1;
      }
      else {
        local_1e = 0;
      }
      if (((local_20 == 0) && (local_1c == 0)) &&
         (((*(byte *)((int)local_a + 0x32) & 0x10) != 0 && (local_10 == 0)))) {
        local_1a = 1;
      }
      else {
        local_1a = 0;
      }
      if ((((local_16 == 0) && (local_18 == 0)) && ((*(byte *)((int)local_e + 0x32) & 0x10) != 0))
         && (local_1e == 0)) {
        bVar8 = true;
      }
      else {
        bVar8 = false;
      }
      if ((((((local_10 != 0) && ((local_16 != 0 || (local_18 != 0)))) ||
            ((local_1a != 0 && ((local_16 != 0 || (local_18 != 0)))))) ||
           ((local_1e != 0 && ((local_20 != 0 || (local_1c != 0)))))) ||
          ((local_1a != 0 && (local_1e != 0)))) ||
         ((((local_1a != 0 && (bVar8)) || ((local_10 != 0 && (bVar8)))) ||
          ((local_10 != 0 && (local_1e != 0)))))) {
        local_38 = *param_3;
        local_34 = puVar14[1];
        local_30 = *param_1;
        local_2c = puVar24[1];
        uVar1 = *param_2;
        if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
          if (local_20 != 0) {
            FUN_1360_046a((undefined2 *)CONCAT22(unaff_SS,&local_38));
          }
          if (local_16 != 0) {
            FUN_1360_046a((undefined2 *)CONCAT22(unaff_SS,&local_30));
          }
        }
        local_3a = *(int *)((int)(undefined4 *)&DAT_1628_2b18 + 2);
        puVar13 = (ulong *)(*(int *)&DAT_1628_2b18 + 2);
        uVar18 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
        if ((*(byte *)((int)*(undefined4 *)&DAT_1628_2b18 + 7) & 0xc0) == 0xc0) {
          puVar5 = (undefined2 *)*puVar13;
          puVar13 = (ulong *)*puVar5;
          local_3a = ((undefined2 *)puVar5)[1];
        }
        local_6._2_2_ = local_3a;
        if ((puVar13 == puVar16) && (local_3a == iVar21)) {
          piVar6 = (int *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x1c);
          uVar2 = *(undefined4 *)(*piVar6 + 2);
          uVar3 = *(undefined4 *)(*piVar6 + 6);
          local_40 = (int)uVar2;
          local_6._2_2_ = local_40 - (int)local_30;
          if (0 < local_6._2_2_) {
            local_30 = CONCAT22(local_30._2_2_,(int)local_30 + local_6._2_2_);
            local_38 = CONCAT22(local_38._2_2_,(int)local_38 + local_6._2_2_);
          }
          local_3e = (int)((ulong)uVar2 >> 0x10);
          local_3e = local_3e - local_30._2_2_;
          if (0 < local_3e) {
            local_30 = CONCAT22(local_30._2_2_ + local_3e,(int)local_30);
            local_38 = CONCAT22(local_38._2_2_ + local_3e,(int)local_38);
          }
          local_3c = (int)uVar3;
          local_3c = local_3c - (int)local_2c;
          if (local_3c < 0) {
            local_2c = CONCAT22(local_2c._2_2_,(int)local_2c + local_3c);
            local_34 = CONCAT22(local_34._2_2_,(int)local_34 + local_3c);
          }
          local_3a = (int)((ulong)uVar3 >> 0x10);
          local_3a = local_3a - local_2c._2_2_;
          if (local_3a < 0) {
            local_2c = CONCAT22(local_2c._2_2_ + local_3a,(int)local_2c);
            local_34 = CONCAT22(local_34._2_2_ + local_3a,(int)local_34);
          }
        }
        if (0 < local_34._2_2_ - local_38._2_2_) {
          if (0 < (int)local_34 - (int)local_38) {
            if (0 < local_2c._2_2_ - local_30._2_2_) {
              if (0 < (int)local_2c - (int)local_30) {
                *(ulong *)&DAT_1628_2ac0 = local_38;
                *(ulong *)&DAT_1628_2ac4 = local_34;
                *(ulong *)&DAT_1628_2ab8 = local_30;
                *(ulong *)&DAT_1628_2abc = local_2c;
                if (*(long *)&DAT_1628_0f24 == 0) {
                  puVar23 = FUN_1130_05c4(0x2c);
                  local_3a = (int)((ulong)puVar23 >> 0x10);
                  *(uint **)(undefined4 *)&DAT_1628_0f24 = (uint *)puVar23;
                  *(int *)((int)(undefined4 *)&DAT_1628_0f24 + 2) = local_3a;
                  if (local_3a == 0 && *(int *)&DAT_1628_0f24 == 0) goto LAB_1208_1505;
                }
                if (*(long *)&DAT_1628_0f28 == 0) {
                  puVar9 = FUN_1060_0590();
                  *(uint **)(undefined4 *)&DAT_1628_0f28 = puVar9;
                  *(int *)((int)(undefined4 *)&DAT_1628_0f28 + 2) = local_3a;
                  if (local_3a == 0 && *(int *)&DAT_1628_0f28 == 0) goto LAB_1208_1505;
                  uVar10 = FUN_10c0_00f4(0x10,*(ulong **)(undefined4 *)&DAT_1628_0f28,local_3a);
                  if ((char)uVar10 != '\0') {
                    **(undefined2 **)*(undefined4 *)&DAT_1628_0f28 = 0xe;
                    iVar21 = *(int *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f28 + 10);
                    if (((iVar21 != 0) && (iVar21 != *(int *)&DAT_1628_0f98)) &&
                       (iVar21 != *(int *)&DAT_1628_0f9a)) {
                      DELETEOBJECT(0x10c0,iVar21);
                    }
                    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f28 + 10) = 0;
                    *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f28 + 0xc) =
                         *(undefined4 *)&DAT_1628_0f24;
                  }
                }
                uVar18 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1628_0f28 >> 0x10);
                iVar21 = (int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f28;
                piVar11 = (int *)((int)(long *)local_14 + 6);
                *(undefined4 *)(iVar21 + 2) = *(undefined4 *)piVar11;
                *(undefined4 *)(iVar21 + 6) = *(undefined4 *)((int)(long *)local_14 + 10);
                local_46 = (int)(uVar1 >> 0x10);
                local_48 = (int)uVar1;
                FUN_1018_00f6((int)*param_1 - local_48,*(int *)((int)puVar24 + 2) - local_46,
                              (int *)CONCAT22((int)((ulong)*(undefined4 *)
                                                            *(undefined4 *)&DAT_1628_0f28 >> 0x10),
                                              (int *)((int)*(undefined4 *)
                                                            *(undefined4 *)&DAT_1628_0f28 + 2)));
                puVar7 = (undefined4 *)
                         *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1628_0f28 + 0xc);
                puVar4 = (undefined4 *)*puVar7;
                puVar12 = (undefined4 *)puVar4;
                *puVar12 = 0x28;
                uVar18 = (undefined2)((ulong)local_14 >> 0x10);
                plVar17 = (long *)local_14;
                iVar21 = (int)plVar17[3] - (int)plVar17[2];
                uVar19 = (undefined2)((ulong)puVar4 >> 0x10);
                *(int *)(puVar12 + 1) = iVar21;
                *(int *)((int)puVar12 + 6) = iVar21 >> 0xf;
                iVar21 = *(int *)((int)plVar17 + 10) - *piVar11;
                *(int *)(puVar12 + 2) = iVar21;
                *(int *)((int)puVar12 + 10) = iVar21 >> 0xf;
                *(undefined2 *)(puVar12 + 3) = 1;
                *(undefined2 *)((int)puVar12 + 0xe) = 1;
                puVar12[4] = 0;
                puVar12[5] = 0xffffffff;
                puVar12[6] = 0xaf0;
                *(undefined2 *)(puVar12 + 7) = 0xaf0;
                *(undefined4 *)((int)puVar12 + 0x1e) = 0x20000;
                *(undefined2 *)((int)puVar12 + 0x22) = 0;
                puVar12[9] = local_14;
                if ((int)plVar15[1] < 0) {
                  if ((local_20 != 0) || (plVar15 = local_a, uVar18 = uStack_8, local_1c != 0)) {
                    plVar22 = *(long **)*(undefined4 *)
                                         ((int)**(undefined4 **)*(undefined4 *)&DAT_1628_2a10 + 0x16
                                         );
                    plVar15 = (long *)plVar22;
                    uVar18 = (int)((ulong)plVar22 >> 0x10);
                  }
                  local_14 = *(ulong **)(int *)((int)plVar15 + 0x2a);
                }
                else {
                  local_14 = (ulong *)0x0;
                }
                uVar2 = *(undefined4 *)
                         *(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1628_2a10 + 0x16)
                ;
                local_6 = (int *)*(undefined4 *)((int)uVar2 + 0x2a);
                uVar18 = FUN_1128_0662(0,(long *)CONCAT22(uStack_c,local_e));
                *(undefined2 *)&DAT_1628_2c12 = uVar18;
                if ((local_10 == 0) || ((local_16 == 0 && (local_18 == 0)))) {
                  if ((local_1a == 0) || ((local_16 == 0 && (local_18 == 0)))) {
                    if ((local_1e == 0) || ((local_20 == 0 && (local_1c == 0)))) {
                      FUN_1050_152e((int *)*(undefined4 *)&DAT_1628_0f28,local_6,local_14,0,local_30
                                    ,local_2c,local_38,local_34,(int *)CONCAT22(uStack_c,local_e),
                                    (int *)CONCAT22(uStack_8,local_a));
                    }
                    else {
                      FUN_1348_164e(*(long *)&DAT_1628_0f28);
                    }
                  }
                  else {
                    FUN_11e0_05e2((int *)(int *)*(undefined4 *)&DAT_1628_0f28,
                                  (int)((ulong)*(undefined4 *)&DAT_1628_0f28 >> 0x10),(int *)local_6
                                  ,CONCAT22((ulong *)local_14,(int)((ulong)local_6 >> 0x10)),
                                  (ulong)local_14 >> 0x10,local_30,local_2c,local_38,local_34,
                                  (long *)CONCAT22(uStack_c,local_e),
                                  (int *)CONCAT22(uStack_8,local_a));
                  }
                }
                else {
                  FUN_1348_0126((int *)*(undefined4 *)&DAT_1628_0f28,local_6,local_14,0x20,0xcc,0,
                                local_30,local_2c,local_38,local_34,
                                (long *)CONCAT22(uStack_c,local_e),(int *)CONCAT22(uStack_8,local_a)
                               );
                }
              }
            }
          }
        }
      }
      else {
        FUN_1348_112e(puVar24,uVar25,puVar13,uVar18,puVar14,uVar19,param_4,param_5,param_6);
      }
    }
  }
  else {
    FUN_1128_094e((ulong *)0x0,0,2,param_1,param_3,param_4,param_6);
    FUN_1128_094e((ulong *)0x0,0,3,param_1,param_2,param_4,param_5);
    FUN_1128_094e((ulong *)0x0,0,2,param_1,param_3,param_4,param_6);
  }
LAB_1208_1505:
  *(undefined2 *)&DAT_1628_2c12 = 0;
  return;
}


