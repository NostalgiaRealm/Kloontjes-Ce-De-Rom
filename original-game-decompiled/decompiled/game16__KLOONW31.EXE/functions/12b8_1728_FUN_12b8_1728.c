
/* ==== FUN_12b8_1728 @ 12b8:1728 ==== 
 * signature: undefined __cdecl16far FUN_12b8_1728(void)
 * body: 12b8:1728-12b8:1768;12b8:176a-12b8:198e;12b8:1990-12b8:1c88;12b8:1c8a-12b8:1d4f
 */

void __cdecl16far FUN_12b8_1728(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined2 unaff_SS;
  bool bVar15;
  bool bVar16;
  int *piVar17;
  long lVar18;
  undefined4 local_5e;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined1 local_4e [4];
  int local_4a;
  int local_48;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined4 local_3a;
  undefined2 local_36;
  uint local_34;
  uint local_32;
  uint local_30;
  uint local_2e;
  int local_2c;
  uint local_2a [2];
  int local_26;
  undefined2 local_24;
  int local_22;
  undefined2 local_20;
  uint local_1e;
  undefined4 local_1c;
  int local_18;
  byte *local_16;
  undefined4 local_12;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  int iStack_6;
  int local_4;
  
  local_8 = 0;
  local_e = 0;
  local_22 = 0;
  local_c = 0;
  local_18 = 0;
  iStack_6 = 0;
  local_1c = 0;
  local_16 = (byte *)0x0;
  local_12 = (byte *)0x0;
  iVar4 = ISWINDOWVISIBLE();
  if (iVar4 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = *(undefined2 *)&DAT_1628_2bf4;
  }
  puVar13 = (undefined2 *)0x1778;
  local_4 = GETDC(0x1778,local_24);
  if (local_4 != 0) {
    FUN_10b8_087c(local_4);
    iVar4 = local_4;
    local_1e = GETDEVICECAPS((undefined2 *)&DAT_1628_10b8,0x26);
    puVar13 = (undefined2 *)0x1778;
    iStack_6 = CREATECOMPATIBLEDC(0x1778,local_4,iVar4);
    if (iStack_6 != 0) {
      FUN_10b8_087c(iStack_6);
      SETBKMODE((undefined2 *)&DAT_1628_10b8,2);
      SETROP2();
      puVar13 = (undefined2 *)0x1778;
      local_e = CREATECOMPATIBLEBITMAP(0x1778,0x200020);
      if (local_e != 0) {
        puVar13 = (undefined2 *)0x1778;
        local_22 = SELECTOBJECT(0x1778,local_e);
        if (local_22 != 0) {
          BITBLT(0x1778,0x20,0xcc,0,0,local_4,0x20,0x20,0,0);
          puVar13 = (undefined2 *)0x1778;
          iVar4 = local_4;
          iVar5 = CREATECOMPATIBLEBITMAP(0x1778,0x10,0x10);
          local_8 = iVar5;
          if (iVar5 != 0) {
            puVar13 = (undefined2 *)0x1778;
            iVar6 = GETOBJECT(0x1778,local_4e,unaff_SS,0xe);
            if (iVar6 != 0) {
              puVar13 = (undefined2 *)0x1778;
              iVar6 = iStack_6;
              iVar7 = SELECTOBJECT(0x1778,local_8);
              if (iVar7 != 0) {
                uVar9 = local_4a * local_48;
                puVar13 = (undefined2 *)&DAT_1628_1078;
                local_a = uVar9;
                iVar7 = FUN_1078_031e((ulong)uVar9,2);
                local_1c = CONCAT22(local_1c._2_2_,iVar7);
                if (iVar7 != 0) {
                  puVar13 = (undefined2 *)0x1778;
                  local_12 = (byte *)GLOBALLOCK((undefined2 *)&DAT_1628_1078,iVar7,iVar6,iVar5,iVar4
                                               );
                  if (local_12 != (byte *)0x0) {
                    puVar13 = (undefined2 *)&DAT_1628_1078;
                    iVar4 = FUN_1078_031e((ulong)uVar9,0x42);
                    local_1c = CONCAT22(iVar4,(int)local_1c);
                    if (iVar4 != 0) {
                      puVar13 = (undefined2 *)0x1778;
                      local_16 = (byte *)GLOBALLOCK((undefined2 *)&DAT_1628_1078,iVar4);
                      if (local_16 != (byte *)0x0) {
                        local_40 = 0;
                        local_3e = 0;
                        local_3c = 0;
                        puVar13 = (undefined2 *)&DAT_1628_1080;
                        local_c = FUN_1080_002e();
                        if (local_c != 0) {
                          puVar13 = (undefined2 *)0x1778;
                          local_18 = SELECTOBJECT((undefined2 *)&DAT_1628_1080,local_c);
                          if (local_18 != 0) {
                            iVar4 = FUN_12b8_0f2a(local_a,local_16,local_12,
                                                  (uint *)CONCAT22(unaff_SS,(uint *)&DAT_1628_0f08),
                                                  local_8,0xff0000,0xff,local_18,local_c,iStack_6,
                                                  local_4);
                            FUN_12b8_16ec(local_e,iStack_6);
                            if (iVar4 != 0) {
                              if (*(int *)&DAT_1628_0f08 == 0) {
                                iVar4 = FUN_12b8_0f2a(local_a,local_16,local_12,
                                                      (uint *)CONCAT22(unaff_SS,(uint *)&
                                                  DAT_1628_0f0c),local_8,0xffff,0,local_18,local_c,
                                                  iStack_6,local_4);
                                FUN_12b8_16ec(local_e,iStack_6);
                                if (iVar4 == 0) goto LAB_12b8_1ca6;
                                iVar4 = FUN_12b8_0f2a(local_a,local_16,local_12,
                                                      (uint *)CONCAT22(unaff_SS,(uint *)&
                                                  DAT_1628_0f0a),local_8,0xffffff,0,local_18,local_c
                                                  ,iStack_6,local_4);
                                FUN_12b8_16ec(local_e,iStack_6);
                                if (iVar4 == 0) goto LAB_12b8_1ca6;
                              }
                              else {
                                *(undefined2 *)&DAT_1628_0f0a = 1;
                                *(undefined2 *)&DAT_1628_0f0c = 1;
                              }
                              if ((*(int *)&DAT_1628_0f08 == 0) ||
                                 (iVar4 = FUN_12b8_1040(local_a,local_16,local_12,local_8,iStack_6,
                                                        local_4), iVar4 != 0)) {
                                iVar4 = FUN_12b8_116c(local_a,(int *)local_16,(int *)local_12,
                                                      local_8,iStack_6,local_4);
                                FUN_12b8_16ec(local_e,iStack_6);
                                if (iVar4 != 0) {
                                  *(uint *)&DAT_1628_0d9e = (uint)((local_1e & 0x200) != 0);
                                  uVar11 = (uint)((local_1e & 0x80) != 0);
                                  *(uint *)&DAT_1628_2c3a = uVar11;
                                  *(undefined2 *)&DAT_1628_2c3c = 0;
                                  if (uVar11 != 0) {
                                    local_3a = 0;
                                    uVar11 = 0;
                                    local_2c = 0;
                                    local_1e = 0;
                                    local_20 = *(undefined2 *)&DAT_1628_0f82;
                                    *(int *)&DAT_1628_0f82 = local_4;
                                    puVar13 = (undefined2 *)0x12b0;
                                    iVar4 = FUN_12b0_1d96((undefined2 *)CONCAT22(unaff_SS,&local_3a)
                                                          ,(int *)CONCAT22(unaff_SS,&local_2c),
                                                          local_4e,CONCAT22(local_8,unaff_SS));
                                    if ((iVar4 != 0) &&
                                       (iVar4 = FUN_12b8_0026((undefined2 *)
                                                              CONCAT22(unaff_SS,&local_36),&local_34
                                                              ,unaff_SS,
                                                              (uint *)CONCAT22(unaff_SS,&local_2e),
                                                              (uint *)CONCAT22(unaff_SS,local_2a),
                                                              (uint *)CONCAT22(unaff_SS,&local_32),
                                                              (uint *)CONCAT22(unaff_SS,&local_30),
                                                              local_3a), iVar4 != 0)) {
                                      piVar17 = FUN_1138_03fc((ulong)local_2e * (ulong)local_2a[0]);
                                      local_26 = (int)((ulong)piVar17 >> 0x10);
                                      piVar3 = (int *)piVar17;
                                      if (local_26 != 0 || piVar3 != (int *)0x0) {
                                        uVar11 = GETDIBITS(0x1138,0,(int)local_3a,
                                                           (int)((ulong)local_3a >> 0x10),piVar3,
                                                           local_26,local_2a[0] >> 1,0,local_8);
                                        local_1e = SETDIBITS(0x1778,0,(int)local_3a,
                                                             (int)((ulong)local_3a >> 0x10),piVar3,
                                                             local_26,local_2a[0] >> 1,0,local_8);
                                        FUN_1138_005a((int)piVar3,local_26);
                                      }
                                      puVar13 = (undefined2 *)0x1138;
                                      if ((local_2a[0] >> 1 == uVar11) &&
                                         (local_2a[0] >> 1 == local_1e)) {
                                        *(undefined2 *)&DAT_1628_2c3c = 1;
                                      }
                                      if ((uVar11 == 0) || (local_1e == 0)) {
                                        *(undefined2 *)&DAT_1628_2c3a = 0;
                                      }
                                    }
                                    FUN_12b8_0000(local_2c);
                                    *(undefined2 *)&DAT_1628_0f82 = local_20;
                                  }
                                  iVar4 = *(int *)&DAT_1628_2c3c;
                                  *(int *)0xf02 = iVar4;
                                  if (iVar4 == 0) {
                                    *(undefined2 *)&DAT_1628_0f08 = 0;
                                    *(undefined2 *)&DAT_1628_0f0c = 0;
                                  }
                                  *(undefined2 *)0xf04 = 0;
                                  iVar4 = local_4;
                                  SELECTOBJECT(puVar13,local_18);
                                  DELETEOBJECT(0x1778,local_c,iVar4);
                                  local_40 = 0;
                                  local_3e = 0;
                                  local_3c = 0;
                                  puVar13 = (undefined2 *)&DAT_1628_1080;
                                  local_c = FUN_1080_002e();
                                  if (local_c != 0) {
                                    SELECTOBJECT((undefined2 *)&DAT_1628_1080,local_c);
                                    SETTEXTCOLOR(0x1778,0,0);
                                    SETBKCOLOR(0x1778,0xffff,0xff);
                                    uVar8 = SELECTOBJECT(0x1778,*(undefined2 *)&DAT_1628_0f64);
                                    RECTANGLE(0x1778,0x11,0x11,0,0);
                                    SELECTOBJECT(0x1778,uVar8);
                                    BITBLT(0x1778,0x20,0xcc,0,0,local_4,0x10,0x10,0,0);
                                    puVar13 = (undefined2 *)0x1778;
                                    lVar18 = GETBITMAPBITS(0x1778,(byte *)local_12,
                                                           (int)((ulong)local_12 >> 0x10),uVar9,0);
                                    if (lVar18 != 0) {
                                      FUN_12b8_16ec(local_e,iStack_6);
                                      local_5e = 0;
                                      local_58 = 0;
                                      local_52 = 0;
                                      local_5a = 0x10;
                                      local_56 = 0x10;
                                      local_54 = 0x10;
                                      local_50 = 0x10;
                                      uVar8 = SELECTOBJECT(0x1778,*(undefined2 *)&DAT_1628_0f64);
                                      POLYGON(0x1778,4,&local_5e,unaff_SS);
                                      SELECTOBJECT(0x1778,uVar8);
                                      BITBLT(0x1778,0xcc0020,0,local_4,0x10,0x10,0,0);
                                      puVar13 = (undefined2 *)0x1778;
                                      lVar18 = GETBITMAPBITS();
                                      if (lVar18 != 0) {
                                        FUN_12b8_16ec(local_e,iStack_6);
                                        uVar8 = (undefined2)((ulong)local_16 >> 0x10);
                                        pbVar10 = (byte *)local_16;
                                        uVar9 = local_a >> 1;
                                        bVar15 = true;
                                        pbVar12 = (byte *)local_12;
                                        do {
                                          if (uVar9 == 0) break;
                                          uVar9 = uVar9 - 1;
                                          pbVar2 = pbVar12;
                                          pbVar12 = pbVar12 + 2;
                                          pbVar1 = pbVar10;
                                          pbVar10 = pbVar10 + 2;
                                          bVar15 = *(int *)pbVar1 == *(int *)pbVar2;
                                        } while (bVar15);
                                        bVar16 = false;
                                        if (bVar15) {
                                          iVar4 = uVar9 + ((local_a & 1) != 0);
                                          bVar16 = iVar4 == 0;
                                          do {
                                            if (iVar4 == 0) break;
                                            iVar4 = iVar4 + -1;
                                            pbVar2 = pbVar12;
                                            pbVar12 = pbVar12 + 1;
                                            pbVar1 = pbVar10;
                                            pbVar10 = pbVar10 + 1;
                                            bVar16 = *pbVar1 == *pbVar2;
                                          } while (bVar16);
                                        }
                                        *(uint *)&DAT_1628_0f06 = (uint)!bVar16;
                                        puVar13 = (undefined2 *)0x1778;
                                        iVar4 = SELECTOBJECT(0x1778,local_e);
                                        if (iVar4 != 0) {
                                          FUN_12b8_1558();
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
LAB_12b8_1ca6:
  puVar14 = puVar13;
  if (local_12 != (byte *)0x0) {
    puVar14 = (undefined2 *)0x1778;
    GLOBALUNLOCK(puVar13,(int)local_1c);
  }
  if ((int)local_1c != 0) {
    puVar14 = (undefined2 *)0x10c0;
    FUN_10c0_056a((int)local_1c);
  }
  puVar13 = puVar14;
  if (local_16 != (byte *)0x0) {
    puVar13 = (undefined2 *)0x1778;
    GLOBALUNLOCK(puVar14,local_1c._2_2_);
  }
  if (local_1c._2_2_ != 0) {
    puVar13 = (undefined2 *)0x10c0;
    FUN_10c0_056a(local_1c._2_2_);
  }
  puVar14 = puVar13;
  if (local_18 != 0) {
    puVar14 = (undefined2 *)0x1778;
    SELECTOBJECT(puVar13,local_18);
  }
  puVar13 = puVar14;
  if (local_c != 0) {
    puVar13 = (undefined2 *)0x1778;
    DELETEOBJECT(puVar14,local_c);
  }
  puVar14 = puVar13;
  if (local_22 != 0) {
    puVar14 = (undefined2 *)0x1778;
    SELECTOBJECT(puVar13,local_22);
  }
  puVar13 = puVar14;
  if (local_8 != 0) {
    puVar13 = (undefined2 *)0x1778;
    DELETEOBJECT(puVar14,local_8);
  }
  puVar14 = puVar13;
  if (local_e != 0) {
    puVar14 = (undefined2 *)0x1778;
    DELETEOBJECT(puVar13,local_e);
  }
  puVar13 = puVar14;
  if (iStack_6 != 0) {
    puVar13 = (undefined2 *)0x1778;
    DELETEDC(puVar14,iStack_6);
  }
  if (local_4 != 0) {
    RELEASEDC(puVar13,local_4);
  }
  return;
}


