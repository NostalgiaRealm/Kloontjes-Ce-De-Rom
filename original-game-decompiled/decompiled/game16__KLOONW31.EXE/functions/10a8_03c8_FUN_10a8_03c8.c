
/* ==== FUN_10a8_03c8 @ 10a8:03c8 ==== 
 * signature: undefined __stdcall16far FUN_10a8_03c8(int param_1, int param_2, long param_3, ulong param_4, long * param_5, long * param_6, ulong * param_7)
 * body: 10a8:03c8-10a8:05a6;10a8:05a8-10a8:0606;10a8:0608-10a8:065c;10a8:065e-10a8:0780;10a8:0782-10a8:079c;10a8:079e-10a8:081a;10a8:081c-10a8:0842;10a8:0844-10a8:0854;10a8:0856-10a8:0874;10a8:0876-10a8:08aa;10a8:08ac-10a8:08c8;10a8:08ca-10a8:08f6;10a8:08f8-10a8:0914;10a8:0916-10a8:09c0;10a8:09c2-10a8:0a7c;10a8:0a7e-10a8:0b42
 */

/* WARNING: Removing unreachable block (ram,0x10a807fc) */
/* WARNING: Removing unreachable block (ram,0x10a806c7) */
/* WARNING: Removing unreachable block (ram,0x10a806d8) */
/* WARNING: Removing unreachable block (ram,0x10a806f5) */
/* WARNING: Removing unreachable block (ram,0x10a80712) */
/* WARNING: Removing unreachable block (ram,0x10a8086b) */

void __stdcall16far
FUN_10a8_03c8(int param_1,int param_2,long param_3,ulong param_4,long *param_5,long *param_6,
             ulong *param_7)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  uint *puVar8;
  undefined2 uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined2 uVar17;
  int unaff_SS;
  int *piVar18;
  long lVar19;
  undefined4 uVar20;
  long *plVar21;
  int iVar22;
  long *plVar23;
  int iVar24;
  ulong *puVar25;
  int iVar27;
  long lVar26;
  long local_72;
  uint local_6e;
  uint uStack_6c;
  undefined4 local_6a;
  uint local_66;
  uint uStack_64;
  undefined4 local_62;
  undefined4 local_5e;
  uint local_5a;
  uint local_58;
  uint local_56;
  undefined4 local_54;
  uint local_50;
  uint local_4e;
  uint local_4c;
  uint local_4a;
  undefined4 local_48;
  int local_44;
  uint local_42;
  uint local_40;
  int local_3e;
  int local_3c;
  uint local_3a;
  undefined4 local_38;
  int local_34;
  int local_32;
  uint *local_30;
  int local_2c;
  uint *local_2a;
  int iVar28;
  uint local_24;
  uint local_1e;
  uint *local_18;
  uint local_14;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  byte local_9;
  uint local_8;
  undefined4 local_6;
  
  if (DAT_1628_107a == 0) {
    FUN_1600_38a4(0);
  }
  plVar21 = (long *)param_5;
  iVar22 = (int)((ulong)param_5 >> 0x10);
  plVar23 = (long *)param_6;
  iVar24 = (int)((ulong)param_6 >> 0x10);
  if (param_1 != 0) {
    FUN_1150_0c2c(param_3,param_4,plVar21,iVar22,plVar23,iVar24,param_7);
  }
  puVar25 = (ulong *)param_7;
  iVar27 = (int)((ulong)param_7 >> 0x10);
  uVar9 = FUN_1128_0000((int)puVar25,iVar27);
  local_9 = (byte)uVar9;
  puVar2 = *(uint **)param_7;
  uVar9 = *(undefined2 *)((int)puVar25 + 2);
  uVar4 = **(undefined4 **)(puVar2 + 0x1f);
  local_4a = puVar2[0x2f];
  local_38 = (uint *)CONCAT22(uVar9,puVar2 + 0x30);
  local_3e = 1;
  local_5a = puVar2[0xc];
  local_58 = puVar2[0xd];
  _local_18 = (uint *)CONCAT22(unaff_SS,&local_5a);
  local_48 = uVar4;
  piVar18 = (int *)FUN_1090_053a(puVar25,iVar27);
  local_54._2_2_ = (int)((ulong)piVar18 >> 0x10);
  piVar5 = (int *)piVar18;
  if ((puVar2[0x28] == 0xffff) && (local_54._2_2_ != 0 || piVar5 != (int *)0x0)) {
    if ((int)puVar2[0xc] < 2) {
      lVar26 = 4;
      uVar20 = *(undefined4 *)((int)*(undefined4 *)piVar18 + 8);
      lVar19 = FUN_1010_010a((int)uVar20,(int)((ulong)uVar20 >> 0x10));
      local_3e = (int)(lVar19 / lVar26);
      _local_18 = *(uint **)*(undefined4 *)((int)*(undefined4 *)piVar5 + 8);
    }
    else {
      uVar20 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)piVar18 + 8);
      local_58 = *(uint *)((int)uVar20 + 2);
    }
  }
  puVar8 = _local_18;
  local_54 = (int *)CONCAT22(local_54._2_2_,piVar5);
  local_50 = puVar2[0x1d];
  local_4c = puVar2[4];
  local_4e = puVar2[6];
  local_1e = *puVar2;
  local_3c = 1;
  local_5e = *(undefined4 *)_local_18;
  _local_2a = (uint *)CONCAT22(unaff_SS,&local_5e);
  local_3a = local_1e;
  if (param_5 != (long *)0x0) {
    lVar26 = 4;
    lVar19 = FUN_1010_010a((int)plVar21,iVar22);
    local_3c = (int)(lVar19 / lVar26);
    _local_2a = (uint *)*param_5;
  }
  local_44 = 1;
  local_2c = 0;
  if (param_6 == (long *)0x0) {
    local_42 = 0;
    local_40 = 0;
    local_30 = (uint *)0x0;
  }
  else {
    lVar26 = 2;
    lVar19 = FUN_1010_010a((int)plVar23,iVar24);
    local_40 = (int)(lVar19 / lVar26) - 1;
    local_30 = (uint *)*param_6;
    local_42 = ((uint *)local_30)[local_40];
    if ((&local_5a == local_18) && (uVar12 = (ulong)_local_18 >> 0x10, unaff_SS == (int)uVar12)) {
      local_44 = 0;
    }
  }
  uVar11 = local_4a;
  if ((int)local_4a < (int)local_40) {
    uVar11 = local_40;
  }
  local_34 = 0;
  _local_18 = puVar8;
  if (0 < (int)uVar11) {
    do {
      local_56 = uVar11;
      iVar16 = (int)((ulong)_local_18 >> 0x10);
      if (((int)(*_local_18 + local_1e) < (int)local_4c) &&
         ((int)(*_local_2a + local_3a) < (int)local_4c)) goto LAB_10a8_0a93;
      if ((int)local_4e <= (int)local_1e) break;
      if (local_34 < (int)local_4a) {
        uVar11 = *local_38;
      }
      else {
        uVar11 = puVar2[0x1e];
      }
      if (local_34 + 1 < (int)local_4a) {
        uVar13 = ((uint *)local_38)[1];
      }
      else {
        uVar13 = puVar2[0x1e];
      }
      uVar10 = local_42;
      if ((param_6 != (long *)0x0) && (local_34 < (int)local_40)) {
        uVar10 = *local_30;
      }
      local_6 = CONCAT22(local_6._2_2_,uVar10);
      local_c = local_42;
      if ((param_6 != (long *)0x0) && (local_34 + 1 < (int)local_40)) {
        local_c = ((uint *)local_30)[1];
      }
      if ((local_2c == 0) && (*_local_18 != *_local_2a)) {
        local_2c = 1;
        local_44 = 1;
        _local_66 = CONCAT22(puVar2[1],local_1e);
        local_62 = CONCAT22(puVar2[3],local_1e + local_4e);
        if (DAT_1628_1076 != 0) {
          FUN_1148_1c54((int *)CONCAT22(unaff_SS,&local_66));
        }
      }
      uVar10 = (uint)uVar4;
      uVar17 = (undefined2)((ulong)uVar4 >> 0x10);
      local_12 = uVar11;
      if (local_2c == 0) {
        local_72 = (long)(int)uVar11;
        if (((((long)(int)uVar11 <= (long)param_4) && ((long)param_4 < (long)(int)uVar13)) ||
            ((local_72 <= param_3 && (param_3 < (int)uVar13)))) ||
           (((long)param_4 <= local_72 && ((int)uVar11 < param_3)))) goto LAB_10a8_079e;
        bVar6 = false;
        if (((((uint)local_6 == uVar11) && ((uint)local_6 == uVar13)) && (local_c == uVar13)) ||
           (((uVar13 - uVar11 == 1 && (*(char *)(uVar10 + uVar11) == '\r')) ||
            ((uVar13 == 0 && (local_c == 0xffff)))))) {
          bVar6 = true;
        }
        if (!bVar6) {
          if (((uint)local_6 == uVar11) && (local_c == uVar13)) goto LAB_10a8_0a93;
          local_6 = local_6 & 0xffff;
          bVar6 = false;
          goto LAB_10a8_07a7;
        }
        local_10 = puVar2[1];
        local_c = puVar2[3];
        local_12 = local_1e;
        local_e = local_1e + *_local_18;
        if (DAT_1628_1076 != 0) {
          FUN_1148_1c54((int *)CONCAT22(unaff_SS,&local_12));
        }
      }
      else {
LAB_10a8_079e:
        bVar6 = true;
LAB_10a8_07a7:
        local_24 = 0;
        local_e = 0;
        local_14 = 0;
        bVar7 = false;
        local_32 = 0;
        if (((local_44 == 0) && (local_50 == 0)) && ((uint)local_6 == uVar11)) {
          local_10 = 0xffff;
          if ((((int)local_c < (int)uVar13) && (!bVar6)) ||
             ((bVar6 && (((long)(int)local_c <= (long)(param_4 + 1) && (param_2 == 0)))))) {
            local_32 = 1;
            local_6 = (long)(int)local_c;
            if (local_c == 0xffff) {
              local_6 = param_4;
            }
            uVar12 = param_4;
            if ((long)local_6 < (long)param_4) {
              uVar12 = local_6 & 0xffff;
            }
            local_e = (uint)uVar12;
            bVar7 = true;
            local_24 = uVar13;
LAB_10a8_083e:
            uVar11 = 0xffff;
          }
          else if (bVar6) {
            local_6 = (long)(int)local_c;
            if (local_c == 0xffff) {
              local_6 = param_4;
            }
            uVar11 = (uint)param_4;
            if ((long)local_6 < (long)param_4) {
              uVar11 = (uint)local_6;
            }
          }
          else {
            uVar11 = uVar13;
            if ((int)local_c <= (int)uVar13) goto LAB_10a8_083e;
          }
          uVar15 = local_e;
          uVar3 = local_e;
          if (-1 < (int)uVar11) {
            bVar7 = true;
            local_32 = 1;
            iVar14 = 2;
            local_6 = CONCAT22(local_6._2_2_,2);
            do {
              if (DAT_1628_0634 == 0) {
                uVar11 = uVar11 - 1;
                if ((int)uVar11 < 0) {
                  uVar11 = 0;
                }
              }
              else {
                uVar11 = FUN_10a8_02e8(uVar11,param_7);
              }
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
            uVar15 = local_12;
            local_24 = uVar13;
            uVar3 = local_12;
            if ((int)local_12 < (int)uVar11) {
              local_6 = CONCAT22(uVar11,(uint)local_6);
              uVar15 = uVar11;
              if (DAT_1628_0634 == 0) {
                uVar3 = *(uint *)((int)*param_7 + 0x3c);
                if ((int)(uVar11 + 1) < (int)uVar3) {
                  uVar3 = uVar11 + 1;
                }
              }
              else {
                uVar20 = FUN_10a8_036e(uVar11,puVar25,iVar27);
                uVar3 = (uint)uVar20;
              }
            }
          }
        }
        else if (((bVar6) || ((uint)local_6 != uVar11)) ||
                (uVar15 = local_e, uVar3 = local_e, local_c != uVar13)) {
          uVar15 = uVar11;
          local_24 = uVar13;
          if (uVar11 == uVar13) {
            local_24 = 0;
            uVar15 = 0;
            uVar13 = local_8;
          }
          local_8 = uVar13;
          uVar3 = local_14;
          if (local_2c == 0) {
            bVar7 = true;
            uVar3 = uVar15;
          }
        }
        local_14 = uVar3;
        if (((int)uVar15 < (int)local_24) || (bVar7)) {
          _local_66 = CONCAT22(uStack_64,local_1e);
          local_62 = CONCAT22(puVar2[3],local_1e + *_local_18);
          iVar14 = local_24 - uVar15;
          local_6 = CONCAT22(local_6._2_2_,iVar14);
          if (iVar14 != 0) {
            do {
              bVar1 = *(byte *)(uVar10 + iVar14 + uVar15 + -1);
              local_6 = CONCAT13(bVar1,(undefined3)local_6);
              if ((0x7f < bVar1) || ((*(byte *)((char)bVar1 + 0x12d5) & 8) == 0)) break;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
            local_6 = CONCAT22(local_6._2_2_,iVar14);
          }
          local_e = uVar15;
          if (((uint)local_6 != 0) || (bVar7)) {
            if (local_32 == 0) {
              iVar14 = FUN_10a8_0dba(uVar15,(long *)param_7);
            }
            else {
              iVar14 = FUN_1150_0326(CONCAT22(local_12,uVar15 - local_12),uVar10,uVar17,
                                     (long *)param_7);
            }
            _local_66 = CONCAT22(iVar14 + puVar2[1],local_66);
            if (bVar7) {
              local_6a = local_62;
              _local_6e = CONCAT22(puVar2[1],local_66);
              if ((int)local_12 < (int)local_14) {
                iVar14 = FUN_1150_0326(CONCAT22(local_12,local_14 - local_12),uVar10,uVar17,
                                       (long *)param_7);
                _local_6e = CONCAT22(uStack_6c + iVar14,local_6e);
              }
              if (DAT_1628_1076 != 0) {
                FUN_1148_1c54((int *)CONCAT22(unaff_SS,&local_6e));
              }
            }
            if ((uint)local_6 != 0) {
              FUN_1090_02b0(CONCAT22((int)((ulong)_local_66 >> 0x10),local_18[1] + local_66));
              if ((*(byte *)((int)puVar2 + 0x47) & 0x80) != 0) {
                DAT_1628_1078 = 1;
              }
              if (local_54 == (int *)0x0) {
                FUN_10a8_0000((uint)local_6,local_e,uVar4);
              }
              else {
                FUN_10a0_05b0((uint)local_6,
                              CONCAT22((((int)local_e >> 0xf) - (uint)(uVar10 < (uint)local_48)) +
                                       (uint)CARRY2(uVar10 - (uint)local_48,local_e),
                                       (uVar10 - (uint)local_48) + local_e),1,0,local_54,param_7);
              }
              DAT_1628_1078 = 0;
            }
          }
        }
      }
LAB_10a8_0a93:
      puVar8 = _local_2a;
      local_1e = local_1e + *_local_18;
      local_3a = local_3a + *_local_2a;
      if (((&local_5a != local_18) || (unaff_SS != iVar16)) && (local_34 + 1 < local_3e)) {
        _local_18 = (uint *)CONCAT22(iVar16,local_18 + 2);
      }
      iVar28 = (int)((ulong)_local_2a >> 0x10);
      if ((((uint *)&local_5e != local_2a) || (unaff_SS != iVar28)) && (local_34 + 1 < local_3c)) {
        _local_2a = (uint *)CONCAT22(iVar28,local_2a + 2);
        puVar8 = _local_2a;
      }
      _local_2a = puVar8;
      local_38 = (uint *)CONCAT22(local_38._2_2_,(uint *)local_38 + 1);
      local_30 = (uint *)CONCAT22(local_30._2_2_,(uint *)local_30 + 1);
      local_34 = local_34 + 1;
      uVar11 = local_56;
    } while (local_34 < (int)local_56);
  }
  if (local_44 != 0) {
    puVar2[0x1c] = 0;
  }
  if (param_6 != (long *)0x0) {
    FUN_1130_0c8e(plVar23,iVar24);
  }
  if (param_5 != (long *)0x0) {
    FUN_1130_0c8e(plVar21,iVar22);
  }
  FUN_1128_0050(local_9,(long)param_7);
  if (DAT_1628_107a == 0) {
    FUN_1600_38a4(1);
  }
  return;
}


