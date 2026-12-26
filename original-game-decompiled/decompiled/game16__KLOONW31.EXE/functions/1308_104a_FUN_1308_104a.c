
/* ==== FUN_1308_104a @ 1308:104a ==== 
 * signature: undefined __stdcall16far FUN_1308_104a(int param_1, int param_2, int param_3, uint param_4, undefined2 param_5, ulong * param_6, undefined2 param_7, ulong * param_8, undefined2 param_9, undefined4 * param_10)
 * body: 1308:104a-1308:10f6;1308:10f8-1308:1168;1308:116a-1308:116e;1308:1170-1308:1186;1308:1188-1308:119e;1308:11a0-1308:11c2;1308:11c4-1308:1216;1308:1218-1308:1344;1308:1346-1308:1384;1308:1386-1308:1398;1308:139a-1308:13fe;1308:1400-1308:1472;1308:1474-1308:147e;1308:1480-1308:14c4;1308:14c6-1308:1715;1308:1718-1308:17f0;1308:17f2-1308:186d;1308:1870-1308:1898;1308:189a-1308:18d2;1308:18d4-1308:196a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1308_104a(int param_1,int param_2,int param_3,uint param_4,undefined2 param_5,ulong *param_6,
             undefined2 param_7,ulong *param_8,undefined2 param_9,undefined4 *param_10)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int **ppiVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined4 uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  int **ppiVar14;
  undefined2 uVar15;
  uint *puVar16;
  undefined2 unaff_SS;
  undefined2 uVar17;
  int *local_96;
  undefined1 local_92 [2];
  undefined4 local_90;
  ulong local_8c;
  undefined2 local_88;
  uint local_86;
  undefined4 local_84;
  undefined1 local_80 [4];
  undefined1 local_7c [4];
  int local_78;
  int local_76;
  int local_74;
  undefined1 local_72 [2];
  undefined1 local_70 [4];
  long *local_6c;
  undefined1 local_68 [4];
  ulong local_64;
  ulong uStack_60;
  undefined2 local_54 [2];
  uint local_50;
  undefined4 local_4e;
  ulong local_4a;
  ulong local_46;
  ulong uStack_42;
  undefined4 local_3e;
  undefined4 local_3a;
  int *local_36;
  undefined4 local_32;
  undefined4 local_2e;
  int local_2a;
  uint local_28;
  uint local_26;
  uint local_24;
  undefined4 local_22;
  uint local_1e;
  undefined4 local_1c;
  int local_18;
  ulong local_16;
  int *local_12;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  local_36 = (int *)0x0;
  iVar9 = FUN_1340_046c(0x10000);
  if (iVar9 == 0) {
    return;
  }
  ppiVar14 = &local_96;
  puVar13 = (undefined4 *)param_10;
  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
    ppiVar3 = ppiVar14;
    ppiVar14 = ppiVar14 + 1;
    puVar1 = puVar13;
    puVar13 = puVar13 + 1;
    *ppiVar3 = (int *)*puVar1;
  }
  *(undefined2 *)ppiVar14 = *(undefined2 *)puVar13;
  local_6c = (long *)*(undefined4 *)((int)(undefined4 *)param_10 + 0x2a);
  puVar16 = (uint *)0x1138;
  local_22 = FUN_1138_03fc(0xffff);
  if ((int)((ulong)local_22 >> 0x10) != 0 || (int *)local_22 != (int *)0x0) {
    local_16 = 0;
    local_3e = *param_8;
    local_3a = param_8[1];
    local_46 = *param_6;
    uStack_42 = param_6[1];
    lVar5 = *(long *)((int)DAT_1628_2b18 + 0x68);
    if (lVar5 == 0) {
      local_1c = FUN_1308_03c8;
    }
    else {
      local_1c = (code *)*(undefined4 *)((int)lVar5 + 0x30);
    }
    if (((*(int *)((int)(undefined4 *)param_10 + 0xe) == -0x4000) &&
        (*(int *)((undefined4 *)param_10 + 1) < 0)) &&
       ((*(int *)((undefined4 *)param_10 + 0xe) != 0 ||
        (((*(byte *)((int)(undefined4 *)param_10 + 0x32) & 0x20) != 0 &&
         (((undefined4 *)param_10)[0x10] != 0)))))) {
      local_96 = (int *)0x0;
      local_88 = 0;
      puVar16 = (uint *)0x1340;
      puVar10 = FUN_1340_3500(0x800);
      if (puVar10 == (undefined2 *)0x0) goto LAB_1308_192d;
      local_36 = local_96;
      param_4 = (uint)(local_76 == 8);
      if ((local_78 == 0x10) && (local_76 == 0x10)) {
        param_3 = 1;
      }
      else {
        param_3 = 0;
      }
      param_1 = local_76;
      if ((local_78 == 0x10) && (0x17 < local_76)) {
        param_2 = 1;
      }
      else {
        param_2 = 0;
      }
    }
    FUN_1308_09d6();
    local_4 = (uint)(param_1 == 4);
    local_6 = (uint)(param_1 == 2);
    if ((((param_4 == 0) && (param_3 == 0)) && (param_2 == 0)) && ((local_4 == 0 && (local_6 == 0)))
       ) {
      if (param_1 == 1) {
        puVar10 = local_54;
        local_6 = 0;
        for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
          puVar2 = puVar10;
          puVar10 = puVar10 + 1;
          *puVar2 = 0;
        }
        local_50 = (uint)local_92 & 0x3fff;
        if (local_50 < 8) {
          uVar17 = 0x90;
        }
        else {
          uVar17 = 0x98;
        }
        local_64 = CONCAT22(local_64._2_2_,uVar17);
        local_4 = local_50;
        FUN_1148_18e4((undefined1 *)&local_64,unaff_SS);
        (*(code *)local_1c)((undefined2 *)&DAT_1628_1148,2,&local_64);
        local_4e = local_90;
        uVar6 = local_4e;
        local_4a = local_8c;
        uVar7 = local_4a;
        local_12 = local_96;
        local_4e._0_2_ = (uint)local_90;
        local_6 = (uint)local_4e;
        local_4a._0_2_ = (int)local_8c;
        local_8 = (int)local_4a;
        local_4e = uVar6;
        local_4a = uVar7;
        FUN_11a8_01ee(0xe,(undefined1 *)CONCAT22(unaff_SS,local_54));
        (*(code *)local_1c)((char *)s_Formats_1628_11a5 + 3,10,&local_50);
        local_64 = local_3e;
        uStack_60 = local_3a;
        FUN_11a8_01ee(8,(undefined1 *)CONCAT22(unaff_SS,&local_64));
        (*(code *)local_1c)((char *)s_Formats_1628_11a5 + 3,8,&local_64);
        local_64 = local_46;
        uStack_60 = uStack_42;
        FUN_11a8_01ee(8,(undefined1 *)CONCAT22(unaff_SS,&local_64));
        (*(code *)local_1c)((char *)s_Formats_1628_11a5 + 3,8,&local_64);
        local_64 = CONCAT22(local_64._2_2_,param_5);
        puVar16 = (uint *)&DAT_1628_1148;
        FUN_1148_18e4((undefined1 *)&local_64,unaff_SS);
        (*(code *)local_1c)((undefined2 *)&DAT_1628_1148,2,&local_64);
        uVar8 = local_4;
        local_1e = local_6;
        if ((int)local_6 < local_8) {
          local_6 = local_8 - local_6;
          piVar11 = (int *)local_22;
          do {
            if ((int)uVar8 < 8) {
              (*(code *)local_1c)(puVar16,uVar8,(int *)local_12,(int)((ulong)local_12 >> 0x10));
            }
            else {
              local_32 = local_12;
              local_2e = (int *)CONCAT22(local_22._2_2_,piVar11);
              puVar16 = (uint *)&UINT_1628_1610;
              FUN_1610_12e6(uVar8,(undefined4 *)CONCAT22(unaff_SS,&local_2e),
                            (undefined4 *)CONCAT22(unaff_SS,&local_32));
              local_18 = -((int)piVar11 - (int)(int *)local_2e);
              if (local_18 < 0xfb) {
                (*(code *)local_1c)((uint *)&UINT_1628_1610,1,&local_18);
                local_16 = local_16 + 1;
              }
              else {
                local_64 = CONCAT22(local_64._2_2_,local_18);
                puVar16 = (uint *)&DAT_1628_1148;
                FUN_1148_18e4((undefined1 *)&local_64,unaff_SS);
                (*(code *)local_1c)((undefined2 *)&DAT_1628_1148,2,&local_64);
              }
              (*(code *)local_1c)(puVar16,local_18,piVar11,local_22._2_2_);
              local_16 = local_16 + (long)local_18;
            }
            local_12 = (int *)CONCAT22(local_12._2_2_,(int *)((int)(int *)local_12 + uVar8));
            local_6 = local_6 + -1;
          } while (local_6 != 0);
          local_6 = 0;
        }
      }
    }
    else {
      if ((param_3 == 0) && (param_2 == 0)) {
        local_64 = CONCAT22(local_64._2_2_,0x98);
      }
      else {
        local_64 = CONCAT22(local_64._2_2_,0x9a);
      }
      FUN_1148_18e4((undefined1 *)&local_64,unaff_SS);
      (*(code *)local_1c)((undefined2 *)&DAT_1628_1148,2,&local_64);
      local_12 = local_96;
      local_26 = (uint)local_92 & 0x3fff;
      FUN_1018_00f6(-(int)local_90,-local_90._2_2_,(int *)CONCAT22(unaff_SS,&local_3e));
      if (0 < local_3e._2_2_) {
        if (param_2 == 0) {
          iVar9 = local_3e._2_2_;
          if (param_3 != 0) {
            iVar9 = local_3e._2_2_ * 2;
          }
        }
        else {
          iVar9 = local_3e._2_2_ << 2;
        }
        local_12 = (int *)CONCAT22(local_12._2_2_,(int *)((int)(int *)local_12 + iVar9));
        local_3a = CONCAT22(local_3a._2_2_ - local_3e._2_2_,(int)local_3a);
        local_3e = local_3e & 0xffff;
      }
      if (0 < (int)local_3e) {
        local_12 = (int *)CONCAT22(local_12._2_2_,
                                   (int *)((int)(int *)local_12 + local_26 * (int)local_3e));
        local_3a = CONCAT22(local_3a._2_2_,(int)local_3a - (int)local_3e);
        local_3e = local_3e & 0xffff0000;
      }
      local_90 = 0;
      local_24 = local_3a._2_2_;
      if (param_2 == 0) {
        if (param_3 == 0) {
          if (local_4 == 0) {
            if (local_6 != 0) {
              local_24 = (int)local_3a._2_2_ >> 2;
            }
          }
          else {
            local_24 = (int)local_3a._2_2_ >> 1;
          }
        }
        else {
          local_24 = local_3a._2_2_ << 1;
        }
      }
      else {
        local_24 = local_3a._2_2_ << 2;
      }
      local_28 = local_24;
      if ((local_24 & 1) != 0) {
        local_24 = local_24 + 1;
      }
      local_8c = local_3a;
      local_92 = (undefined1  [2])(local_24 | 0x8000);
      local_96 = (int *)0xff;
      local_88 = 0;
      if (param_2 == 0) {
        local_86 = -(uint)(param_3 != 0) & 3;
      }
      else {
        local_86 = 4;
      }
      local_84 = 0;
      local_2a = local_74;
      FUN_1148_190e((undefined1 *)&local_96,unaff_SS);
      FUN_1148_18e4(local_92,unaff_SS);
      FUN_11a8_01ee(8,(undefined1 *)CONCAT22(unaff_SS,&local_90));
      FUN_1148_18e4((undefined1 *)&local_88,unaff_SS);
      FUN_1148_18e4((undefined1 *)&local_86,unaff_SS);
      FUN_1148_190e((undefined1 *)&local_84,unaff_SS);
      FUN_1148_190e(local_80,unaff_SS);
      FUN_1148_190e(local_7c,unaff_SS);
      FUN_1148_18e4((undefined1 *)&local_78,unaff_SS);
      FUN_1148_18e4((undefined1 *)&local_76,unaff_SS);
      FUN_1148_18e4((undefined1 *)&local_74,unaff_SS);
      FUN_1148_18e4(local_72,unaff_SS);
      FUN_1148_190e(local_70,unaff_SS);
      FUN_1148_190e((undefined1 *)&local_6c,unaff_SS);
      FUN_1148_190e(local_68,unaff_SS);
      if ((param_3 == 0) && (param_2 == 0)) {
        ppiVar14 = (int **)local_92;
        uVar17 = 0x2e;
      }
      else {
        ppiVar14 = &local_96;
        uVar17 = 0x32;
      }
      (*(code *)local_1c)((undefined2 *)&DAT_1628_1148,uVar17,ppiVar14);
      FUN_1148_190e((undefined1 *)&local_6c,unaff_SS);
      if ((param_2 == 0) && (param_3 == 0)) {
        puVar4 = *(undefined1 **)local_6c;
        local_4 = *(uint *)((int)(long *)local_6c + 2);
        iVar9 = *(int *)(puVar4 + 6);
        FUN_1298_066e(puVar4,local_4,0);
        uVar8 = local_4;
        (*(code *)local_1c)((undefined2 *)&DAT_1628_1298,8,puVar4,local_4);
        (*(code *)local_1c)((undefined2 *)&DAT_1628_1298,(iVar9 + 1) * 8,puVar4 + 8,uVar8);
        FUN_1298_066e(puVar4,uVar8,1);
      }
      local_64 = local_3e;
      uStack_60 = local_3a;
      FUN_11a8_01ee(8,(undefined1 *)CONCAT22(unaff_SS,&local_64));
      (*(code *)local_1c)((char *)s_Formats_1628_11a5 + 3,8,&local_64);
      local_64 = local_46;
      uStack_60 = uStack_42;
      FUN_11a8_01ee(8,(undefined1 *)CONCAT22(unaff_SS,&local_64));
      (*(code *)local_1c)((char *)s_Formats_1628_11a5 + 3,8,&local_64);
      local_64 = CONCAT22(local_64._2_2_,param_5);
      puVar16 = (uint *)&DAT_1628_1148;
      FUN_1148_18e4((undefined1 *)&local_64,unaff_SS);
      (*(code *)local_1c)((undefined2 *)&DAT_1628_1148,2,&local_64);
      uVar8 = local_24;
      if (param_2 == 0) {
        local_1e = 0;
        if (0 < (int)local_3a) {
          piVar11 = (int *)local_22;
          do {
            puVar16 = (uint *)0x1008;
            FUN_1008_05b0((int *)CONCAT22(local_22._2_2_,piVar11),local_12,local_28);
            if ((int)uVar8 < 8) {
              (*(code *)local_1c)(0x1008,uVar8,piVar11,local_22._2_2_);
            }
            else {
              local_32 = (int *)CONCAT22(local_22._2_2_,piVar11);
              local_2e = _DAT_1628_0dae;
              if (param_3 == 0) {
                puVar16 = (uint *)&UINT_1628_1610;
                FUN_1610_12e6(uVar8,(undefined4 *)CONCAT22(unaff_SS,&local_2e),
                              (undefined4 *)CONCAT22(unaff_SS,&local_32));
              }
              else {
                FUN_1308_0e94(uVar8,(undefined4 *)CONCAT22(unaff_SS,&local_2e),
                              (undefined2 *)CONCAT22(unaff_SS,&local_32));
              }
              local_18 = (int)(int *)local_2e - (int)DAT_1628_0dae;
              if ((int)uVar8 < 0xfb) {
                (*(code *)local_1c)(puVar16,1,&local_18);
                local_16 = local_16 + 1;
              }
              else {
                local_64 = CONCAT22(local_64._2_2_,local_18);
                puVar16 = (uint *)&DAT_1628_1148;
                FUN_1148_18e4((undefined1 *)&local_64,unaff_SS);
                (*(code *)local_1c)((undefined2 *)&DAT_1628_1148,2,&local_64);
              }
              (*(code *)local_1c)(puVar16,local_18,(int *)_DAT_1628_0dae,
                                  (int)((ulong)_DAT_1628_0dae >> 0x10));
              local_16 = local_16 + (long)local_18;
            }
            local_12 = (int *)CONCAT22(local_12._2_2_,(int *)((int)(int *)local_12 + local_26));
            local_1e = local_1e + 1;
          } while ((int)local_1e < (int)local_3a);
        }
      }
      else {
        local_1e = 0;
        if (0 < (int)local_3a) {
          do {
            puVar16 = (uint *)0x1008;
            FUN_1008_05b0(local_22,local_12,local_28);
            local_2e = local_22;
            local_32 = _DAT_1628_0dae;
            local_4 = (int)local_3a._2_2_ >> 0xf;
            if (local_2a == 3) {
              local_8 = local_4 * 2 + (uint)CARRY2(local_3a._2_2_,local_3a._2_2_);
              local_18 = 0;
              if (0 < (int)local_3a._2_2_) {
                do {
                  uVar17 = (undefined2)((ulong)local_2e >> 0x10);
                  piVar11 = (int *)local_2e;
                  *(char *)local_32 = (char)piVar11[1];
                  uVar15 = (undefined2)((ulong)local_32 >> 0x10);
                  piVar12 = (int *)local_32;
                  *(undefined1 *)((int)piVar12 + local_3a._2_2_) = *(undefined1 *)((int)piVar11 + 1)
                  ;
                  *(char *)(piVar12 + local_3a._2_2_) = (char)*local_2e;
                  local_2e = (int *)CONCAT22(uVar17,piVar11 + 2);
                  local_32 = (int *)CONCAT22(uVar15,(int *)((int)piVar12 + 1));
                  local_18 = local_18 + 1;
                } while (local_18 < (int)local_3a._2_2_);
              }
              local_18 = local_3a._2_2_ * 3;
            }
            else {
              local_8 = local_4 * 2 + (uint)CARRY2(local_3a._2_2_,local_3a._2_2_);
              local_e = local_3a._2_2_ * 3;
              local_c = local_8 + local_4 + (uint)CARRY2(local_3a._2_2_ * 2,local_3a._2_2_);
              local_18 = 0;
              if (0 < (int)local_3a._2_2_) {
                do {
                  uVar17 = (undefined2)((ulong)local_2e >> 0x10);
                  piVar11 = (int *)local_2e;
                  *(undefined1 *)local_32 = *(undefined1 *)((int)piVar11 + 3);
                  uVar15 = (undefined2)((ulong)local_32 >> 0x10);
                  piVar12 = (int *)local_32;
                  *(undefined1 *)((int)piVar12 + local_3a._2_2_) = (char)piVar11[1];
                  *(undefined1 *)(piVar12 + local_3a._2_2_) = *(undefined1 *)((int)piVar11 + 1);
                  *(undefined1 *)((int)piVar12 + local_e) = (char)*local_2e;
                  local_2e = (int *)CONCAT22(uVar17,piVar11 + 2);
                  local_32 = (int *)CONCAT22(uVar15,(int *)((int)piVar12 + 1));
                  local_18 = local_18 + 1;
                } while (local_18 < (int)local_3a._2_2_);
              }
              local_18 = local_3a._2_2_ << 2;
            }
            local_a = local_3a._2_2_ * 2;
            local_6 = local_3a._2_2_;
            if (local_18 < 8) {
              piVar11 = (int *)_DAT_1628_0dae;
              uVar17 = (undefined2)((ulong)_DAT_1628_0dae >> 0x10);
            }
            else {
              local_32 = _DAT_1628_0dae;
              local_2e = local_22;
              puVar16 = (uint *)&UINT_1628_1610;
              FUN_1610_12e6(local_18,(undefined4 *)CONCAT22(unaff_SS,&local_2e),
                            (undefined4 *)CONCAT22(unaff_SS,&local_32));
              local_18 = (int)(int *)local_2e - (int)(int *)local_22;
              if ((int)local_24 < 0xfb) {
                (*(code *)local_1c)((uint *)&UINT_1628_1610,1,&local_18);
                local_16 = local_16 + 1;
              }
              else {
                local_64 = CONCAT22(local_64._2_2_,local_18);
                puVar16 = (uint *)&DAT_1628_1148;
                FUN_1148_18e4((undefined1 *)&local_64,unaff_SS);
                (*(code *)local_1c)((undefined2 *)&DAT_1628_1148,2,&local_64);
              }
              piVar11 = (int *)local_22;
              uVar17 = (undefined2)((ulong)local_22 >> 0x10);
            }
            (*(code *)local_1c)(puVar16,local_18,piVar11,uVar17);
            local_16 = local_16 + (long)local_18;
            local_12 = (int *)CONCAT22(local_12._2_2_,(int *)((int)(int *)local_12 + local_26));
            local_1e = local_1e + 1;
          } while ((int)local_1e < (int)local_3a);
        }
      }
    }
    if ((local_16 & 1) != 0) {
      local_64 = local_64 & 0xffff0000;
      (*(code *)local_1c)(puVar16,1,&local_64);
    }
  }
LAB_1308_192d:
  if (local_22 != (int *)0x0) {
    FUN_1138_005a((int)(int *)local_22,(int)((ulong)local_22 >> 0x10));
  }
  if (local_36 != (int *)0x0) {
    FUN_1138_005a((int)(int *)local_36,(int)((ulong)local_36 >> 0x10));
  }
  if ((long *)*(long *)((int)(undefined4 *)param_10 + 0x2a) != local_6c) {
    FUN_10b0_0b1e(local_6c);
  }
  return;
}


