
/* ==== FUN_1610_2632 @ 1610:2632 ==== 
 * signature: undefined __stdcall16far FUN_1610_2632(uint param_1, undefined4 param_2)
 * body: 1610:2632-1610:275c;1610:275e-1610:27e8;1610:27ea-1610:2862;1610:2880-1610:289c;1610:289e-1610:2962;1610:2964-1610:2996;1610:2998-1610:2a1c;1610:2a1e-1610:2a30;1610:2a32-1610:2a3e;1610:2a40-1610:2a8a;1610:2a8c-1610:2b5f
 */

void __stdcall16far FUN_1610_2632(uint param_1,undefined4 param_2)

{
  ulong *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ulong *puVar4;
  undefined4 *puVar5;
  char cVar6;
  uint uVar7;
  long *plVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  ulong *puVar14;
  undefined4 *puVar15;
  ulong *puVar16;
  undefined2 uVar17;
  undefined2 unaff_SS;
  bool bVar18;
  undefined1 uVar19;
  ulong local_4c;
  undefined2 local_48;
  ulong local_46;
  undefined4 uStack_42;
  undefined4 local_3e [2];
  int local_36;
  int iStack_34;
  int local_32;
  int iStack_30;
  undefined4 local_2e;
  undefined4 uStack_2a;
  int local_26 [4];
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  ulong *local_12;
  char local_d;
  undefined4 local_c;
  char local_8;
  bool local_7;
  ulong *local_6;
  int iStack_4;
  
  local_c = (long *)0x0;
  if ((int)param_1 < 6) {
    return;
  }
  if ((int)param_1 < 0x80) {
    uVar7 = 1;
    uVar10 = 0;
    bVar9 = (byte)param_1 & 0x1f;
    if ((param_1 & 0x1f) != 0) {
      do {
        bVar18 = CARRY2(uVar7,uVar7);
        uVar7 = uVar7 * 2;
        uVar10 = uVar10 * 2 + (uint)bVar18;
        bVar9 = bVar9 - 1;
      } while (bVar9 != 0);
    }
    iVar11 = ((int)(param_1 & 0xffe7) >> 3) + (int)param_2;
    if ((uVar10 & *(uint *)(iVar11 + 0x543c)) == 0 && (uVar7 & *(uint *)(iVar11 + 0x543a)) == 0)
    goto LAB_1610_264f;
    bVar18 = true;
  }
  else {
LAB_1610_264f:
    bVar18 = false;
  }
  if (bVar18) {
    return;
  }
  bVar18 = false;
  if ((int)param_1 < 0x80) {
    uVar7 = 1;
    uVar10 = 0;
    bVar9 = (byte)param_1 & 0x1f;
    if ((param_1 & 0x1f) != 0) {
      do {
        bVar18 = CARRY2(uVar7,uVar7);
        uVar7 = uVar7 * 2;
        uVar10 = uVar10 * 2 + (uint)bVar18;
        bVar9 = bVar9 - 1;
      } while (bVar9 != 0);
    }
    iVar11 = ((int)(param_1 & 0xffe7) >> 3) + (int)param_2;
    if ((uVar10 & *(uint *)(iVar11 + 0x544c)) == 0 && (uVar7 & *(uint *)(iVar11 + 0x544a)) == 0) {
      bVar18 = false;
    }
    else {
      bVar18 = true;
    }
  }
  if (!bVar18) {
    return;
  }
  if (*(uint *)((int)*(undefined4 *)0x4660 + 0x5f0c) == param_1) {
    return;
  }
  iVar11 = param_1 * 0x18 + (int)param_2;
  local_6 = (ulong *)(iVar11 + 0xfa8);
  iStack_4 = param_2._2_2_;
  local_8 = '\0';
  local_d = '\x01';
  uVar17 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar13 = (int)DAT_1628_2592;
  *(int *)(iVar13 + 0x9e) = (int)param_2;
  *(int *)(iVar13 + 0xa0) = param_2._2_2_;
  iVar13 = (int)param_2 + param_1 * 8;
  local_1e = *(ulong *)(iVar13 + 0x1b48);
  local_1a = *(undefined4 *)(iVar13 + 0x1b4c);
  local_c._0_2_ = (long *)0x0;
  plVar8 = (long *)local_c;
  if ((char)*local_6 == '\x10') {
    iVar13 = param_2._2_2_;
    plVar8 = (long *)FUN_1010_01b6(*(undefined4 *)(iVar11 + 0xfac));
    local_c = (long *)CONCAT22(iVar13,(long *)local_c);
  }
  local_7 = (*(byte *)((int)local_6 + 1) & 0x3f) == 8;
  if ((local_c._2_2_ != 0 || plVar8 != (long *)0x0) && (*(char *)((int)plVar8 + 0xe) == '\x01')) {
    if (*plVar8 == 0) {
      local_7 = false;
    }
    else {
      local_7 = FUN_1050_1830(1,*(ulong *)((int)*(undefined4 *)*plVar8 + 0xc));
    }
  }
  if (*(long *)((int)*(undefined4 *)*(undefined4 *)0x7a90 + 8) < 2) {
    if ((int)param_1 < 0x80) {
      uVar7 = 1;
      uVar10 = 0;
      bVar9 = (byte)param_1 & 0x1f;
      if ((param_1 & 0x1f) != 0) {
        do {
          bVar18 = CARRY2(uVar7,uVar7);
          uVar7 = uVar7 * 2;
          uVar10 = uVar10 * 2 + (uint)bVar18;
          bVar9 = bVar9 - 1;
        } while (bVar9 != 0);
      }
      iVar11 = ((int)(param_1 & 0xffe7) >> 3) + (int)param_2;
      if ((uVar10 & *(uint *)(iVar11 + 0x54fc)) == 0 && (uVar7 & *(uint *)(iVar11 + 0x54fa)) == 0)
      goto LAB_1610_27ea;
      bVar18 = true;
    }
    else {
LAB_1610_27ea:
      bVar18 = false;
    }
    if ((!bVar18) &&
       ((local_c._2_2_ == 0 && plVar8 == (long *)0x0 ||
        (cVar6 = FUN_1608_43da((int)*(char *)((int)plVar8 + 0xe)), cVar6 == '\0')))) {
      FUN_1020_055c(local_3e,unaff_SS,(char *)0x7884,(uint *)&UINT_1628_1620);
      FUN_1010_09b2(local_26,unaff_SS,(int *)0x7850,(uint *)&UINT_1628_1620,(int *)&local_1e,
                    unaff_SS);
      FUN_1018_05fe(local_26,unaff_SS);
      local_8 = '\x01';
    }
  }
  iVar11 = FUN_14a8_00ee((char *)CONCAT22(iStack_4,local_6));
  if (local_7 == false) {
switchD_1610_285e_caseD_5:
    iStack_34 = (int)(local_1e >> 0x10);
    local_36 = (int)local_1e;
    iVar13 = local_36;
    _local_36 = CONCAT22(iStack_34,local_36 + 2);
    _local_32 = CONCAT22(iStack_34 + 0xc,iVar13 + 0xe);
    FUN_1040_0a6e(10);
    FUN_10b8_06d6((byte *)0x1620196a);
    if (iVar11 == 8) {
      FUN_1358_0528(0xa000a,(int *)CONCAT22(unaff_SS,&local_1e));
    }
    else if (iVar11 == 9) {
      FUN_1068_0158(1,1,(int *)CONCAT22(unaff_SS,&local_36));
      FUN_1158_0590((int *)CONCAT22(unaff_SS,&local_36));
    }
    else if (iVar11 == 10) {
      FUN_1068_0158(1,1,(int *)CONCAT22(unaff_SS,&local_36));
      FUN_1248_082a((int *)CONCAT22(unaff_SS,&local_36));
    }
    else {
      local_d = '\0';
    }
    FUN_1040_0a6e(8);
  }
  else {
    local_7 = false;
    switch(iVar11) {
    case 1:
      uVar17 = FUN_10c0_0000(local_6[1]);
      if ((char)uVar17 == '\0') {
        local_12 = (ulong *)0x0;
        local_c = (long *)CONCAT22(local_c._2_2_,plVar8);
      }
      else {
        local_c = (long *)CONCAT22(local_c._2_2_,plVar8);
        if (((*(char *)0x784e != '\0') && ((int)plVar8[7] < 0)) &&
           (bVar18 = FUN_1050_1830(7,(long)(int)*(char *)((int)local_6 + 1)), !bVar18)) {
          local_7 = true;
        }
      }
      local_12 = (ulong *)FUN_1158_05b0('\0',local_7,local_6[1]);
      iVar11 = (int)((ulong)local_12 >> 0x10);
      if (iVar11 != 0 || (ulong *)local_12 != (ulong *)0x0) {
        if (local_c != (long *)0x0) {
          if (local_7 == false) {
            uVar17 = (undefined2)((ulong)local_c >> 0x10);
            plVar8 = (long *)local_c;
            if ((int)plVar8[7] < 0) {
              local_4c = *local_12;
              local_46 = *(ulong *)((int)plVar8 + 0x1e);
              uStack_42 = *(undefined4 *)((int)plVar8 + 0x22);
              local_48 = 0;
              FUN_1220_00fa((ulong *)CONCAT22(unaff_SS,&local_4c));
            }
            else {
              puVar14 = (ulong *)(plVar8 + 6);
              puVar16 = &local_4c;
              for (iVar11 = 3; iVar11 != 0; iVar11 = iVar11 + -1) {
                puVar4 = puVar16;
                puVar16 = puVar16 + 1;
                puVar1 = puVar14;
                puVar14 = puVar14 + 1;
                *puVar4 = *puVar1;
              }
              *(int *)puVar16 = (int)*puVar14;
              local_4c = *local_12;
            }
            FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_16));
            FUN_1128_094e((ulong *)0x0,0,2,(ulong *)CONCAT22(unaff_SS,&local_1e),
                          (ulong *)CONCAT22(unaff_SS,&local_46),
                          (ulong *)CONCAT13((char)((ulong)local_16 >> 0x18),
                                            CONCAT12((char)((ulong)local_16 >> 0x10),
                                                     (int)local_16 + 2)),
                          (long *)CONCAT22(unaff_SS,&local_4c));
          }
          else {
            iVar11 = *(int *)((int)(ulong *)local_12 + 2);
            uVar3 = *(undefined4 *)((int)*local_12 + 2);
            uStack_2a = *(undefined4 *)((int)*local_12 + 6);
            local_2e._2_2_ = (int)((ulong)uVar3 >> 0x10);
            iVar11 = local_1e._2_2_ - local_2e._2_2_;
            local_2e._0_2_ = (int)uVar3;
            iVar13 = (int)local_1e - (int)local_2e;
            local_2e = uVar3;
            FUN_1168_0776(CONCAT13((char)((uint)iVar11 >> 8),CONCAT12((char)iVar11,iVar13)),local_12
                         );
            FUN_1350_1278(local_12);
            FUN_1168_0776(CONCAT13((char)((uint)(local_2e._2_2_ - local_1e._2_2_) >> 8),
                                   CONCAT12((char)(local_2e._2_2_ - local_1e._2_2_),
                                            (int)local_2e - (int)local_1e)),local_12);
          }
          bVar18 = FUN_1050_1830(1,(long)(int)*(char *)((int)(long *)local_c + 0xf));
          if (!bVar18) {
            FUN_11c8_0042((int)(ulong *)local_12,(int)((ulong)local_12 >> 0x10));
          }
        }
        break;
      }
    case 2:
    case 0xc:
      FUN_1350_088a((int *)CONCAT22(unaff_SS,&local_1e));
      break;
    case 3:
    case 0xd:
      FUN_1358_0568(0x180018,(int *)CONCAT22(unaff_SS,&local_1e));
      break;
    case 4:
    case 0xe:
      FUN_1350_0082((int *)CONCAT22(unaff_SS,&local_1e));
      break;
    default:
      goto switchD_1610_285e_caseD_5;
    }
  }
  if ((local_8 != '\0') && (FUN_1018_03d2(local_3e,unaff_SS,&DAT_1620_7884), local_d != '\0')) {
    uVar19 = (undefined1)((uint)unaff_SS >> 8);
    FUN_15d0_a38e((undefined4 *)CONCAT13(uVar19,CONCAT12((char)unaff_SS,&local_6)),
                  (undefined4 *)local_26,unaff_SS);
    puVar12 = (undefined4 *)&stack0xff9c;
    puVar15 = (undefined4 *)0xe960;
    for (iVar11 = 4; iVar11 != 0; iVar11 = iVar11 + -1) {
      puVar5 = puVar12;
      puVar12 = puVar12 + 1;
      puVar2 = puVar15;
      puVar15 = puVar15 + 1;
      *puVar5 = *puVar2;
    }
    FUN_1250_0610((int *)CONCAT22(unaff_SS,local_26));
    FUN_1070_0322(param_2,(int *)CONCAT22(unaff_SS,local_26),0x17);
    FUN_1040_046e((ulong *)CONCAT13(uVar19,CONCAT12((char)unaff_SS,local_26)),0x784e,
                  (uint *)&UINT_1628_1620);
    FUN_15d0_a3e0(local_6,iStack_4);
  }
  return;
}


