
/* ==== FUN_1198_1160 @ 1198:1160 ==== 
 * signature: int __stdcall16far FUN_1198_1160(undefined2 * param_1, undefined4 * param_2)
 * body: 1198:1160-1198:1192;1198:1194-1198:11d6;1198:11d8-1198:126a;1198:126c-1198:12d6;1198:12d8-1198:1304;1198:1306-1198:14d2;1198:14d4-1198:1551
 */

int __stdcall16far FUN_1198_1160(undefined2 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  ulong uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined2 uVar9;
  uint *puVar10;
  undefined2 *puVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  undefined4 *puVar13;
  long *plVar14;
  long in_stack_0000e80e;
  long in_stack_0000e812;
  undefined2 in_stack_0000e816;
  long lVar15;
  int iVar16;
  uint uVar17;
  undefined2 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined2 uVar21;
  uint *puVar22;
  int iVar23;
  int local_17cc [1512];
  uint local_bfc [1512];
  long local_2c;
  int local_28;
  int local_26;
  uint local_24;
  int *local_22;
  undefined2 local_1e;
  uint *local_1c;
  undefined4 local_1a;
  char local_15;
  uint *local_14;
  long local_10;
  uint *local_c;
  uint *local_a;
  int *local_6;
  undefined2 uStack_4;
  
  puVar10 = *(uint **)param_2;
  iVar5 = *(int *)((int)(undefined4 *)param_2 + 2);
  *param_2 = 0;
  local_28 = 0;
  *param_1 = 0;
  if (iVar5 == 0 && puVar10 == (uint *)0x0) {
    return 0;
  }
  _local_a = (uint *)CONCAT22(iVar5,puVar10);
  if (*(int *)((int)*(undefined4 *)_local_a + 6) < 0) {
    uVar9 = (undefined2)((ulong)*(undefined4 *)puVar10 >> 0x10);
    iVar23 = (int)*(undefined4 *)puVar10;
    iVar16 = *(int *)(iVar23 + 6);
    iVar23 = (int)*(undefined4 *)(iVar23 + 4);
    if ((iVar23 == -1) && (iVar16 == -1)) {
      FUN_1570_0000((byte *)s_This_file_s_score_format_is_no_l_1620_c190);
      FUN_1570_0000((byte *)s_Use_release_v60d31_to_update_thi_1620_c1c1);
      FUN_1570_0000((byte *)s_Then_update_to_the_current_forma_1620_c200);
      return -0x32;
    }
    if ((iVar23 == -2) && (iVar16 == -1)) {
      local_1a = (uint *)CONCAT22(iVar5,puVar10);
      FUN_1610_c8ba((int *)puVar10,iVar5);
      puVar22 = _local_a;
      uVar3 = (ulong)_local_a >> 0x10;
      *(undefined4 *)((int)*(undefined4 *)puVar10 + 4) = 0xfffffffd;
      _local_a = puVar22;
    }
    else {
      local_1a = (uint *)CONCAT22(iVar5,puVar10);
    }
    local_15 = '\0';
  }
  else {
    local_1a = FUN_1610_bb3c((uint)*(undefined4 *)*(undefined4 **)_local_a,
                             (uint)((ulong)*(undefined4 *)*(undefined4 **)_local_a >> 0x10),
                             (uint *)CONCAT22(iVar5,puVar10));
    if ((int)((ulong)local_1a >> 0x10) == 0 && (uint *)local_1a == (uint *)0x0) {
      return *(int *)&DAT_1628_11b2;
    }
    FUN_1058_0774((long *)_local_a);
    *param_1 = 1;
    local_15 = '\x01';
  }
  uVar12 = FUN_1618_1e92(0,0,(int *)local_1a);
  uVar9 = (undefined2)((ulong)uVar12 >> 0x10);
  iVar5 = (int)uVar12;
  uVar17 = *(uint *)(iVar5 + 0xe);
  puVar10 = (uint *)*(int *)(iVar5 + 0x10);
  local_26 = *(int *)(iVar5 + 0xc);
  local_2c = *(long *)(iVar5 + 4);
  iVar5 = *(int *)(iVar5 + 6);
  if ((((uVar17 == 0x18) && (puVar10 == (uint *)0x7e)) && ((int)local_2c == 0x14)) &&
     ((iVar5 == 0 && (local_26 == 0xb)))) {
    *param_2 = local_1a;
    return 0;
  }
  *param_1 = 1;
  if ((uVar17 < 0x19) && (local_24 = uVar17, (int)puVar10 < 0x7f)) {
    local_1c = puVar10;
    if (3 < local_26) {
      if ((local_26 == 9) || (local_26 == 10)) {
        puVar10 = (uint *)0x1098;
        local_14 = FUN_1098_0000(1,(undefined4 *)local_1a);
      }
      else {
        puVar10 = (uint *)&UINT_1628_1610;
        puVar4 = FUN_1610_ba02();
        local_14 = (uint *)CONCAT22(iVar5,puVar4);
      }
      iVar5 = *(int *)&DAT_1628_11b2;
      if (iVar5 == 0) {
        uVar17 = 0;
        uVar19 = 0;
        uVar20 = 0;
        lVar15 = CONCAT22(0x135b,in_stack_0000e816);
        puVar22 = local_14;
        puVar13 = (undefined4 *)FUN_1618_1e92(0,0,(int *)local_1a);
        iVar16 = 0x1368;
        FUN_1618_0ca8((uint)*puVar13,(uint)((ulong)*puVar13 >> 0x10),uVar17,CONCAT11(uVar20,uVar19),
                      (int *)puVar22);
        FUN_14b8_0000((int *)local_14);
        local_22 = FUN_1178_0e00(3,(long)(int)(local_24 * (int)local_1c));
        iVar5 = *(int *)&DAT_1628_11b2;
        if (iVar5 != 0) {
          FUN_1058_0774((long *)local_14);
          if (local_15 != '\0') {
            FUN_1058_0774((long *)local_1a);
          }
          return iVar5;
        }
        plVar14 = (long *)FUN_1618_1e92(0,0,(int *)local_1a);
        local_10 = *plVar14;
        FUN_1120_0bea(0xbd0,(uint *)CONCAT22(unaff_SS,local_bfc));
        do {
          iVar5 = local_28;
          if (local_10 <= local_2c) {
            FUN_1610_be9b(local_28,(int *)(uint *)local_14,(int)((ulong)local_14 >> 0x10));
            FUN_1170_0052(local_22);
            FUN_1010_03d6((int *)0x0,0,local_14);
            uVar12 = FUN_1618_1e92(0,0,(int *)local_14);
            uVar9 = (undefined2)((ulong)uVar12 >> 0x10);
            *(int *)((int)uVar12 + 8) = iVar5;
            *(int *)((int)uVar12 + 10) = iVar5 >> 0xf;
            FUN_1010_0404();
            FUN_1058_0774((long *)local_1a);
            FUN_1610_bca3((int *)(uint *)local_14,(int)((ulong)local_14 >> 0x10));
            *param_2 = local_14;
            return 0;
          }
          piVar8 = local_17cc;
          puVar4 = local_bfc;
          for (iVar5 = 0x2f4; iVar5 != 0; iVar5 = iVar5 + -1) {
            piVar1 = piVar8;
            piVar8 = piVar8 + 2;
            puVar22 = puVar4;
            puVar4 = puVar4 + 2;
            *(undefined4 *)piVar1 = *(undefined4 *)puVar22;
          }
          iVar23 = 0;
          uVar19 = SUB41(local_1a,0);
          uVar20 = (undefined1)((ulong)local_1a >> 8);
          uVar21 = (undefined2)((ulong)local_1a >> 0x10);
          piVar8 = (int *)local_22;
          uVar18 = (undefined2)((ulong)local_22 >> 0x10);
          puVar4 = (uint *)&local_2c;
          puVar6 = (undefined4 *)&stack0xe80e;
          puVar7 = (undefined4 *)0xe980;
          uVar9 = unaff_SS;
          for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
            puVar2 = puVar6;
            puVar6 = puVar6 + 1;
            puVar13 = puVar7;
            puVar7 = puVar7 + 1;
            *puVar2 = *puVar13;
          }
          puVar11 = (undefined2 *)0x1028;
          FUN_1028_074e((char *)0x0,in_stack_0000e80e,in_stack_0000e812,lVar15,
                        (long)CONCAT22(iVar16,puVar10),(uint *)CONCAT22(uVar9,puVar4),
                        (int *)CONCAT22(uVar18,piVar8),
                        (int *)CONCAT22(uVar21,(int *)CONCAT11(uVar20,uVar19)),iVar23);
          piVar1 = local_22;
          local_28 = local_28 + 1;
          local_1e = 0;
          puVar10 = local_bfc;
          _local_a = (uint *)CONCAT22(unaff_SS,puVar10);
          if (0 < (int)local_1c) {
            local_c = local_1c;
            local_6 = (int *)local_22;
            do {
              uStack_4 = (undefined2)((ulong)piVar1 >> 0x10);
              puVar11 = (undefined2 *)&DAT_1628_1120;
              FUN_1120_0a98((long)(int)local_24,
                            (undefined2 *)
                            CONCAT13((char)((ulong)_local_a >> 0x18),
                                     CONCAT12((char)((ulong)_local_a >> 0x10),puVar10)),
                            (int *)CONCAT22(uStack_4,local_6));
              local_6 = (int *)((int)local_6 + local_24);
              puVar10 = puVar10 + 0xc;
              local_c = (uint *)((int)local_c + -1);
            } while (local_c != (uint *)0x0);
          }
          lVar15 = CONCAT22(puVar11,0x149c);
          puVar10 = local_1c;
          iVar16 = local_26;
          iVar5 = FUN_1600_29e4((uint *)CONCAT22(local_26,local_1c),local_28,
                                (char *)CONCAT22(unaff_SS,local_17cc),
                                (char *)CONCAT13((char)((uint)unaff_SS >> 8),
                                                 CONCAT12((char)unaff_SS,local_bfc)),(int *)local_14
                               );
          if (iVar5 == 0) {
            puVar10 = (uint *)0xbd0;
            iVar16 = 0;
            lVar15 = 0x160014bf;
            iVar5 = FUN_1180_06d4(0xbd0,0,(int *)CONCAT22(unaff_SS,local_17cc),
                                  (int *)CONCAT22(unaff_SS,local_bfc),(int *)local_14,0);
          }
        } while (iVar5 == 0);
        FUN_1058_0774((long *)local_14);
      }
      if (local_15 != '\0') {
        FUN_1058_0774((long *)local_1a);
      }
      return iVar5;
    }
    if (local_15 == '\0') {
      return -0x32;
    }
  }
  FUN_1058_0774((long *)local_1a);
  return -0x32;
}


