
/* ==== FUN_1340_04ea @ 1340:04ea ==== 
 * signature: undefined __stdcall16far FUN_1340_04ea(int param_1, int param_2, int param_3, int * param_4, undefined4 * param_5)
 * body: 1340:04ea-1340:0512;1340:0514-1340:056a;1340:056c-1340:059e;1340:05a0-1340:06c8;1340:06ca-1340:06e4;1340:06e6-1340:06f0;1340:06f2-1340:06fe;1340:0700-1340:0748;1340:074a-1340:07fe;1340:0800-1340:080a;1340:080c-1340:0816;1340:0818-1340:0828;1340:082a-1340:0848;1340:084a-1340:0856;1340:0858-1340:08ec;1340:08ee-1340:0a20;1340:0a22-1340:0ad6;1340:0ad8-1340:0b18;1340:0b1a-1340:0b42;1340:0b44-1340:0ba8;1340:0baa-1340:0bc6;1340:0bc8-1340:0c9e;1340:0ca0-1340:0ca5
 */

/* WARNING: Removing unreachable block (ram,0x13400c84) */
/* WARNING: Removing unreachable block (ram,0x134009c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1340_04ea(int param_1,int param_2,int param_3,int *param_4,undefined4 *param_5)

{
  uint *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  uint *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined2 unaff_SS;
  ulong uVar19;
  undefined1 local_148 [256];
  undefined4 local_48;
  int *local_44;
  undefined2 local_42;
  uint *local_40;
  uint local_3c;
  int local_3a;
  uint local_38;
  int local_36;
  byte local_34;
  int local_32;
  uint local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  uint local_28;
  int local_26;
  int local_24;
  byte *local_22;
  undefined2 local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_a [2];
  undefined4 local_6;
  
  if (((DAT_1628_0d9c == 0) || (DAT_1628_2c0c != 0)) ||
     ((DAT_1628_2c38 != 4 && (DAT_1628_2c38 != 8)))) {
    local_32 = 0;
  }
  else {
    local_32 = 1;
  }
  uVar16 = (undefined2)((ulong)param_5 >> 0x10);
  puVar3 = (undefined4 *)param_5;
  if (-1 < *(int *)(puVar3 + 1)) {
    return;
  }
  FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,local_a),(undefined2 *)&DAT_1628_0dbe,param_5);
  DAT_1628_0dc2 = 0;
  *(byte *)((int)puVar3 + 0x33) = *(byte *)((int)puVar3 + 0x33) & 0xfc;
  if (*(int *)((int)puVar3 + 0x22) == 1) {
    local_3c = *(uint *)(puVar3 + 8);
    if (local_3c == 1) {
      *(byte *)((int)puVar3 + 0x33) = *(byte *)((int)puVar3 + 0x33) | 1;
    }
    else if ((int)local_3c < 9) {
      uVar12 = FUN_1340_3432(local_148,unaff_SS,(int *)(int *)*(undefined4 *)((int)puVar3 + 0x2a),
                             (int)((ulong)*(undefined4 *)((int)puVar3 + 0x2a) >> 0x10));
      *(uint *)((int)puVar3 + 0x32) = *(uint *)((int)puVar3 + 0x32) | uVar12;
    }
    if ((*(byte *)((int)puVar3 + 0x33) & 2) != 0) {
      DAT_1628_0dc2 = 1;
    }
  }
  else if (*(int *)(puVar3 + 9) == 5) {
    local_3c = 0x10;
  }
  else {
    local_3c = 0x18;
  }
  local_40 = (uint *)*param_5;
  local_38 = *(uint *)(puVar3 + 1) & 0x3fff;
  local_44 = (int *)((int)puVar3 + 6);
  local_42 = uVar16;
  *param_4 = *param_4 - *local_44;
  uVar17 = (undefined2)((ulong)param_4 >> 0x10);
  piVar13 = (int *)param_4;
  piVar13[2] = piVar13[2] - *local_44;
  piVar13[1] = piVar13[1] - *(int *)(puVar3 + 2);
  piVar13[3] = piVar13[3] - *(int *)(puVar3 + 2);
  if (param_2 == 0) {
    DAT_1628_0dba = puVar3[0x11];
    uVar18 = (undefined2)((ulong)DAT_1628_0dbe >> 0x10);
    uVar19 = FUN_1018_00d4(*(uint *)((int)(undefined4 *)DAT_1628_0dbe + 0xe),
                           *(uint *)((undefined4 *)DAT_1628_0dbe + 1));
    local_2a = (int)uVar19;
    local_6 = ((undefined4 *)DAT_1628_0dbe)[2] * (long)(int)uVar19;
  }
  else {
    DAT_1628_0dba = 0;
  }
  local_3a = *(int *)((int)puVar3 + 10) - *(int *)((int)puVar3 + 6);
  local_2c = piVar13[2] - *param_4;
  if (local_2c < local_3a) {
    if (*param_4 != 0) {
      local_40 = (uint *)CONCAT22(local_40._2_2_,
                                  (uint *)((int)(uint *)local_40 + *param_4 * local_38));
    }
    if (param_2 == 0) {
      iVar7 = (-1 - *param_4) * local_2a + (int)local_6;
      local_6 = (long)local_2c * (long)local_2a;
      DAT_1628_0dba =
           CONCAT22(DAT_1628_0dba._2_2_,
                    ((int)DAT_1628_0dba + iVar7) -
                    ((int)((long)local_2c * (long)local_2a) - local_2a));
    }
    *param_4 = 0;
    piVar13[2] = local_2c;
    local_3a = local_2c;
  }
  if (local_3c == 1) {
    local_28 = local_38 << 3;
  }
  else if (local_3c == 2) {
    local_28 = local_38 << 2;
  }
  else if (local_3c == 4) {
    local_28 = local_38 * 2;
  }
  else {
    local_28 = local_38;
    if (local_3c != 8) {
      if (local_3c == 0x10) {
        local_28 = (int)local_38 >> 1;
      }
      else {
        local_28 = (int)local_38 >> 2;
      }
    }
  }
  local_48 = 0;
  local_2e = piVar13[3] - piVar13[1];
  if (((int)local_28 <= local_2e) || (piVar13[1] == 0)) goto LAB_1340_0798;
  if (local_3c == 0x18) {
    iVar7 = piVar13[1];
    iVar8 = iVar7 << 2;
LAB_1340_07f1:
    local_48 = CONCAT22(iVar8,iVar7 * 3);
LAB_1340_07dd:
    piVar13[1] = 0;
  }
  else if (local_3c < 0x19) {
    cVar6 = (char)local_3c;
    if (cVar6 == '\x04') {
      iVar7 = piVar13[1] >> 1;
      local_48 = CONCAT22(iVar7,piVar13[1]);
      iVar7 = iVar7 * 2;
    }
    else {
      if ('\x04' < cVar6) {
        if (cVar6 == '\b') {
          local_48 = CONCAT22(piVar13[1],piVar13[1]);
          goto LAB_1340_07dd;
        }
        if (cVar6 == '\x10') {
          iVar7 = piVar13[1];
          iVar8 = iVar7 * 2;
          goto LAB_1340_07f1;
        }
        goto LAB_1340_075e;
      }
      if (cVar6 == '\x01') {
        iVar7 = piVar13[1] >> 3;
        local_48 = CONCAT22(iVar7,iVar7);
        iVar7 = iVar7 << 3;
      }
      else {
        if (cVar6 != '\x02') goto LAB_1340_075e;
        iVar7 = piVar13[1] >> 2;
        local_48 = CONCAT22(iVar7,piVar13[1]);
        iVar7 = iVar7 << 2;
      }
    }
    piVar13[1] = piVar13[1] - iVar7;
  }
LAB_1340_075e:
  piVar13[3] = piVar13[1] + local_2e;
  local_28 = piVar13[1] + local_2e;
  local_40 = (uint *)CONCAT22(local_40._2_2_,(uint *)((int)(uint *)local_40 + local_48._2_2_));
  if (param_2 == 0) {
    DAT_1628_0dba = CONCAT22(DAT_1628_0dba._2_2_,(int)DAT_1628_0dba + (int)local_48);
  }
LAB_1340_0798:
  if (local_3c == 1) {
    local_30 = (int)(local_28 + 7) >> 3;
  }
  else if (local_3c == 2) {
    local_30 = (int)(local_28 + 3) >> 2;
  }
  else if (local_3c == 4) {
    local_30 = (int)(local_28 + 1) >> 1;
  }
  else {
    local_30 = local_28;
    if ((local_3c != 8) && (local_32 == 0)) {
      if (local_3c == 0x10) {
        local_30 = local_28 * 2;
      }
      else {
        local_30 = local_28 << 2;
      }
    }
  }
  if (param_2 != 0) {
    FUN_1140_006c((int *)CONCAT22(unaff_SS,&local_2a),local_3a,local_28,local_3c,param_1,
                  DAT_1628_0dbe);
    uVar19 = ((undefined4 *)DAT_1628_0dbe)[5];
    local_6 = uVar19;
    uVar19 = local_6;
    local_6._2_2_ = (undefined2)(uVar19 >> 0x10);
    uVar17 = local_6._2_2_;
    if ((long)DAT_1628_0db4 < (long)uVar19) {
      local_6 = uVar19;
      local_36 = FUN_1078_031e(uVar19,2);
      uVar19 = local_6;
      if (local_36 != 0) {
        GLOBALUNLOCK((undefined2 *)&DAT_1628_1078,DAT_1628_0db2);
        FUN_10c0_056a(DAT_1628_0db2);
        DAT_1628_0db2 = local_36;
        uVar18 = GLOBALLOCK(0x10c0,local_36);
        _DAT_1628_0dae = CONCAT22(uVar17,uVar18);
        DAT_1628_0db4 = local_6;
        uVar17 = local_6._2_2_;
        uVar19 = local_6;
      }
    }
    local_6 = uVar19;
    if ((long)local_6 < 0x10001) {
      if ((0x10000 < (long)DAT_1628_0db4) &&
         (iVar7 = DAT_1628_0dee + 1, bVar2 = 0x20 < DAT_1628_0dee, DAT_1628_0dee = iVar7, bVar2)) {
        local_36 = FUN_1078_031e(0x10000,2);
        if (local_36 != 0) {
          GLOBALUNLOCK((undefined2 *)&DAT_1628_1078,DAT_1628_0db2);
          FUN_10c0_056a(DAT_1628_0db2);
          DAT_1628_0db2 = local_36;
          uVar18 = GLOBALLOCK(0x10c0,local_36);
          _DAT_1628_0dae = CONCAT22(uVar17,uVar18);
          DAT_1628_0db4 = 0x10000;
        }
      }
    }
    else {
      DAT_1628_0dee = 0;
    }
    DAT_1628_0dba = _DAT_1628_0dae;
  }
  *(byte *)((int)puVar3 + 0x32) = *(byte *)((int)puVar3 + 0x32) | 0x20;
  if (param_3 != 0) {
    local_16 = (uint *)CONCAT22(DAT_1628_0dba._2_2_,(uint *)((int)local_6 + (int)DAT_1628_0dba));
    local_1a = local_40;
    for (local_24 = 0; local_1e = local_16, local_24 < local_3a; local_24 = local_24 + 1) {
      uVar16 = (undefined2)((ulong)local_16 >> 0x10);
      puVar15 = (uint *)((int)(uint *)local_16 - local_2a);
      local_16 = (uint *)CONCAT22(uVar16,puVar15);
      local_12 = (uint *)CONCAT22(uVar16,puVar15);
      local_22 = (byte *)((local_30 - 1) + (int)(uint *)local_1a);
      local_20 = local_1a._2_2_;
      puVar11 = (uint *)CONCAT22(uVar16,(uint *)local_1a);
      local_e = local_1a;
      if ((int)local_3c < 9) {
        puVar14 = (uint *)local_1a;
        uVar12 = local_28;
        if (local_3c == 8) {
          do {
            puVar11 = puVar15;
            puVar15 = (uint *)((int)puVar15 + 1);
            *(byte *)puVar11 = *(byte *)ZEXT24(local_148 + (byte)*puVar14);
            uVar12 = uVar12 - 1;
            puVar14 = (uint *)((int)puVar14 + 1);
          } while (uVar12 != 0);
        }
        else if ((local_3c == 1) || (DAT_1628_0df6 != 0)) {
          FUN_1340_04c6(local_30,(byte *)local_1a,(byte *)local_12);
        }
        else if (local_3c == 2) {
          for (local_26 = (int)(local_28 + 3) >> 2; puVar5 = local_e, puVar11 = local_12,
              0 < local_26; local_26 = local_26 + -1) {
            local_e = (uint *)CONCAT22((int)((ulong)local_e >> 0x10),
                                       (uint *)((int)(uint *)local_e + 1));
            local_34 = (byte)*puVar5;
            uVar16 = (undefined2)((ulong)local_12 >> 0x10);
            puVar15 = (uint *)local_12;
            local_12 = (uint *)CONCAT22(uVar16,(undefined1 *)((int)puVar15 + 1));
            *(undefined1 *)puVar11 = local_148[local_34 >> 6];
            local_12 = (uint *)CONCAT22(uVar16,puVar15 + 1);
            *(undefined1 *)((int)puVar15 + 1) =
                 local_148[(int)(((ulong)local_34 & 0xffffff30) >> 4)];
            local_12 = (uint *)CONCAT22(uVar16,(undefined1 *)((int)puVar15 + 3));
            puVar4 = (undefined1 *)local_12;
            *(undefined1 *)(puVar15 + 1) = local_148[(local_34 & 0xc) >> 2];
            local_12 = (uint *)CONCAT22(uVar16,puVar15 + 2);
            *puVar4 = local_148[local_34 & 3];
          }
        }
        else if (local_3c == 4) {
          for (local_26 = (int)(local_28 + 1) >> 1; puVar5 = local_e, puVar11 = local_12,
              0 < local_26; local_26 = local_26 + -1) {
            local_e = (uint *)CONCAT22((int)((ulong)local_e >> 0x10),
                                       (uint *)((int)(uint *)local_e + 1));
            local_34 = (byte)*puVar5;
            uVar16 = (undefined2)((ulong)local_12 >> 0x10);
            puVar15 = (uint *)local_12;
            local_12 = (uint *)CONCAT22(uVar16,(undefined1 *)((int)puVar15 + 1));
            puVar4 = (undefined1 *)local_12;
            *(undefined1 *)puVar11 = local_148[local_34 >> 4];
            local_12 = (uint *)CONCAT22(uVar16,puVar15 + 1);
            *puVar4 = local_148[local_34 & 0xf];
          }
        }
      }
      else if (local_3c == 0x10) {
        puVar14 = (uint *)local_1a;
        uVar12 = local_28;
        if (local_32 == 0) {
          while (uVar12 - 1 != 0) {
            lVar10 = CONCAT22((int)((ulong)puVar11 >> 0x10),*puVar14) << 6;
            uVar9 = (uint)lVar10 >> 3;
            uVar19 = CONCAT22((int)(CONCAT22((int)((ulong)lVar10 >> 0x10),uVar9) >> 8),
                              (uVar9 & 0xff) << 5);
            puVar11 = (uint *)((uVar19 >> 5) + (uVar19 >> 10 & 0x70707));
            *(uint **)puVar15 = puVar11;
            puVar15 = (uint *)((int)puVar15 + 3);
            puVar14 = puVar14 + 1;
            uVar12 = uVar12 - 1;
          }
          uVar12 = (uint)((ulong)*puVar14 << 6) >> 3;
          uVar19 = CONCAT22((int)(CONCAT22((int)(((ulong)*puVar14 << 6) >> 0x10),uVar12) >> 8),
                            (uVar12 & 0xff) << 5);
          lVar10 = (uVar19 >> 5) + (uVar19 >> 10 & 0x70707);
          *puVar15 = (uint)lVar10;
          *(byte *)(puVar15 + 1) = (byte)((ulong)lVar10 >> 0x10);
        }
        else {
          do {
            puVar11 = puVar15;
            puVar15 = (uint *)((int)puVar15 + 1);
            *(char *)puVar11 = (char)(*puVar14 >> 5) << 3;
            uVar12 = uVar12 - 1;
            puVar14 = puVar14 + 1;
          } while (uVar12 != 0);
        }
      }
      else {
        puVar14 = (uint *)local_1a;
        uVar12 = local_28;
        if (local_32 == 0) {
          uVar12 = local_28 - 1;
          if (uVar12 != 0) {
            uVar9 = uVar12 >> 3;
            if (uVar9 != 0) {
              do {
                *(undefined4 *)puVar15 = *(undefined4 *)puVar14;
                *(undefined4 *)(byte *)((int)puVar15 + 3) = *(undefined4 *)(puVar14 + 2);
                *(undefined4 *)(puVar15 + 3) = *(undefined4 *)(puVar14 + 4);
                *(undefined4 *)(byte *)((int)puVar15 + 9) = *(undefined4 *)(puVar14 + 6);
                *(undefined4 *)(puVar15 + 6) = *(undefined4 *)(puVar14 + 8);
                *(undefined4 *)(byte *)((int)puVar15 + 0xf) = *(undefined4 *)(puVar14 + 10);
                puVar1 = puVar14 + 0xe;
                *(undefined4 *)(puVar15 + 9) = *(undefined4 *)(puVar14 + 0xc);
                puVar14 = puVar14 + 0x10;
                *(undefined4 *)(byte *)((int)puVar15 + 0x15) = *(undefined4 *)puVar1;
                puVar15 = puVar15 + 0xc;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
              uVar12 = uVar12 & 7;
              if (uVar12 == 0) goto LAB_1340_0c06;
            }
            do {
              puVar11 = puVar14;
              puVar14 = puVar14 + 2;
              *(undefined4 *)puVar15 = *(undefined4 *)puVar11;
              puVar15 = (uint *)((int)puVar15 + 3);
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
          }
LAB_1340_0c06:
          *puVar15 = *puVar14;
          *(byte *)(puVar15 + 1) = (byte)puVar14[1];
        }
        else {
          do {
            puVar11 = puVar15;
            puVar15 = (uint *)((int)puVar15 + 1);
            *(byte *)puVar11 = *(byte *)((int)puVar14 + 1);
            uVar12 = uVar12 - 1;
            puVar14 = puVar14 + 2;
          } while (uVar12 != 0);
        }
      }
      if (local_1e._2_2_ != local_16._2_2_) {
        FUN_1008_05b0(local_16,(undefined2 *)
                               CONCAT22((int)((ulong)DAT_1628_0da4 >> 0x10),
                                        (undefined2 *)((int)DAT_1628_0da4 + local_30)),local_2a);
      }
      local_1a = (uint *)CONCAT22(local_1a._2_2_,(uint *)((int)(uint *)local_1a + local_38));
    }
  }
  return;
}


