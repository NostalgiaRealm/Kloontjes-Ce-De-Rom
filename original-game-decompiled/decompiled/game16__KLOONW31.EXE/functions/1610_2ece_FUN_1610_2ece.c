
/* ==== FUN_1610_2ece @ 1610:2ece ==== 
 * signature: undefined __stdcall16far FUN_1610_2ece(undefined4 param_1)
 * body: 1610:2ece-1610:2f68;1610:2f6a-1610:3110;1610:3112-1610:339a
 */

void __stdcall16far FUN_1610_2ece(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  bool bVar13;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined1 uVar14;
  undefined1 uVar15;
  int iVar16;
  int iVar17;
  undefined4 local_78;
  undefined4 local_72;
  int local_54 [13];
  undefined4 local_3a;
  undefined4 local_32 [4];
  undefined4 local_22;
  undefined4 uStack_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  uint local_a;
  char local_7;
  undefined2 local_6;
  undefined2 local_4;
  
  *(undefined1 *)((int)DAT_1628_2592 + 0x80b) = 0;
  if (*(char *)((int)DAT_1628_2592 + 0x7df) != '\0') {
    return;
  }
  uVar14 = (undefined1)unaff_SS;
  uVar15 = (undefined1)((uint)unaff_SS >> 8);
  uStack_90 = 0x2f04;
  iVar16 = (int)param_1;
  iVar17 = (int)((ulong)param_1 >> 0x10);
  FUN_1610_2c20((undefined4 *)CONCAT22(unaff_SS,&local_e),
                (undefined2 *)CONCAT13(uVar15,CONCAT12(uVar14,&local_a)),
                (undefined2 *)CONCAT22(unaff_SS,&local_12),iVar16,iVar17);
  local_1a = local_12;
  local_72 = local_12;
  local_6 = 0;
  *(uint *)((int)DAT_1628_2592 + 0x7b2) = local_a;
  local_7 = '\0';
  local_16 = *(undefined4 *)0x7962;
  uVar6 = local_a;
  while( true ) {
    uVar12 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    iVar10 = (int)DAT_1628_2592;
    uVar3 = local_6;
    if (*(int *)(iVar10 + 0xa4) == 0) {
      if (local_6 != uVar6) {
        FUN_1610_2632(local_6,local_e);
        FUN_1610_2632(uVar6,local_e);
        *(uint *)((int)DAT_1628_2592 + 0xa2) = uVar6;
        uVar3 = uVar6;
      }
    }
    else if ((*(int *)(iVar10 + 0xa4) == 1) && (local_6 != uVar6)) {
      if ((*(uint *)(iVar10 + 0x7b2) == uVar6) && (local_7 == '\0')) {
        FUN_1610_2632(*(uint *)(iVar10 + 0x7b2),local_e);
        local_7 = '\x01';
        uVar12 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
        *(undefined2 *)((int)DAT_1628_2592 + 0xa2) = *(undefined2 *)((int)DAT_1628_2592 + 0x7b2);
        uVar3 = uVar6;
      }
      else {
        uVar3 = uVar6;
        if ((*(uint *)(iVar10 + 0x7b2) != uVar6) && (local_7 != '\0')) {
          FUN_1610_2632(*(uint *)(iVar10 + 0x7b2),local_e);
          local_7 = '\0';
          *(undefined2 *)((int)DAT_1628_2592 + 0xa2) = 0xffff;
        }
      }
    }
    local_6 = uVar3;
    FUN_1028_090c((int *)CONCAT22(unaff_SS,&local_16));
    *(undefined4 *)0x7962 = local_16;
    uVar3 = FUN_1310_099c();
    iVar10 = (int)DAT_1628_2592;
    uVar12 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if ((char)uVar3 == '\0') break;
    if (*(int *)(iVar10 + 0x7b2) < 0x80) {
      uVar3 = 1;
      uVar9 = 0;
      for (bVar8 = *(byte *)(iVar10 + 0x7b2) & 0x1f; bVar8 != 0; bVar8 = bVar8 - 1) {
        bVar13 = CARRY2(uVar3,uVar3);
        uVar3 = uVar3 * 2;
        uVar9 = uVar9 * 2 + (uint)bVar13;
      }
      iVar7 = ((int)(*(uint *)(iVar10 + 0x7b2) & 0xffe7) >> 3) + (int)local_e;
      if ((uVar9 & *(uint *)(iVar7 + 0x543c)) == 0 && (uVar3 & *(uint *)(iVar7 + 0x543a)) == 0)
      goto LAB_1610_3004;
      bVar13 = true;
    }
    else {
LAB_1610_3004:
      bVar13 = false;
    }
    if (bVar13) break;
    FUN_1168_0876(iVar16,iVar17);
    FUN_1030_08a0();
    if (*(char *)((int)DAT_1628_2592 + 0x7df) != '\0') {
      return;
    }
    uStack_90 = 0x3040;
    FUN_1610_2c20((undefined4 *)CONCAT22(unaff_SS,&local_e),
                  (undefined2 *)CONCAT13(uVar15,CONCAT12(uVar14,&local_a)),
                  (undefined2 *)CONCAT22(unaff_SS,&local_12),iVar16,iVar17);
    uVar12 = local_e._2_2_;
    puVar4 = (undefined4 *)((int)local_e + 0x511e);
    puVar5 = local_32;
    for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar2 = *puVar1;
    }
    uVar12 = (undefined2)((ulong)local_e >> 0x10);
    iVar10 = (int)local_e;
    *(undefined4 *)(iVar10 + 0x511e) = 0;
    *(undefined4 *)(iVar10 + 0x5122) = 0;
    *(undefined4 *)(iVar10 + 0x5126) = 0;
    *(undefined4 *)(iVar10 + 0x512a) = 0;
    puVar5 = (undefined4 *)(iVar10 + 0x544a);
    puVar4 = &uStack_94;
    for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    uVar6 = FUN_1110_0c3c((undefined4 *)CONCAT22(unaff_SS,&local_78));
    local_4 = uVar6;
    puVar4 = (undefined4 *)((int)local_e + 0x511e);
    puVar5 = local_32;
    for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
      puVar2 = puVar4;
      puVar4 = puVar4 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
  }
  *(undefined2 *)(iVar10 + 0xa2) = 0xffff;
  uVar12 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar10 = (int)DAT_1628_2592;
  if (*(uint *)(iVar10 + 0x7b2) == uVar6) goto LAB_1610_31d1;
  local_6 = local_6 & 0xff;
  if (*(int *)(iVar10 + 0x7b2) < 0x80) {
    uVar3 = 1;
    uVar9 = 0;
    for (bVar8 = *(byte *)(iVar10 + 0x7b2) & 0x1f; bVar8 != 0; bVar8 = bVar8 - 1) {
      bVar13 = CARRY2(uVar3,uVar3);
      uVar3 = uVar3 * 2;
      uVar9 = uVar9 * 2 + (uint)bVar13;
    }
    iVar7 = ((int)(*(uint *)(iVar10 + 0x7b2) & 0xffe7) >> 3) + (int)local_e;
    if ((uVar9 & *(uint *)(iVar7 + 0x549c)) == 0 && (uVar3 & *(uint *)(iVar7 + 0x549a)) == 0)
    goto LAB_1610_3137;
    bVar13 = true;
  }
  else {
LAB_1610_3137:
    bVar13 = false;
  }
  if (bVar13) {
    if (DAT_1628_10a0 == 0x19) {
      iVar7 = 0x1f;
    }
    else {
      iVar7 = 0x1b;
    }
    local_3a = 0;
    uStack_90 = 0x31ad;
    FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_54),local_e,&DAT_1620_7958,iVar7,
                  *(int *)(iVar10 + 0x7b2));
    local_6 = CONCAT11((undefined1)local_3a,(undefined1)local_6);
  }
  if (local_6._1_1_ == '\0') {
    FUN_1610_2176('\x01',0x1a,*(uint *)((int)DAT_1628_2592 + 0x7b2),local_e);
  }
LAB_1610_31d1:
  *(undefined4 *)((int)DAT_1628_2592 + 0x9e) = 0;
  uVar12 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar10 = (int)DAT_1628_2592;
  if (((*(int *)(iVar10 + 0xa4) == 0) && (uVar6 != 0)) ||
     ((*(int *)(iVar10 + 0xa4) == 1 && (*(uint *)(iVar10 + 0x7b2) == uVar6)))) {
    if (*(int *)(iVar10 + 0xa4) == 0) {
      *(uint *)(iVar10 + 0x7b2) = uVar6;
      local_1a = local_72;
    }
    FUN_1610_2632(*(uint *)((int)DAT_1628_2592 + 0x7b2),local_e);
    uVar12 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    if (*(int *)((int)DAT_1628_2592 + 0x7c2) != 2) {
      iVar10 = *(int *)((int)DAT_1628_2592 + 0x7b2) * 0x18 + (int)local_e;
      local_6 = local_e._2_2_;
      iVar7 = FUN_14a8_00ee((char *)CONCAT22(local_e._2_2_,(char *)(iVar10 + 0xfa8)));
      if (((iVar7 < 8) || (SBORROW2(iVar7,8))) || (1 < iVar7 + -9)) {
        local_4 = local_4 & 0xff;
      }
      else {
        local_4 = CONCAT11(1,(undefined1)local_4);
      }
      if (local_4._1_1_ != '\0') {
        puVar1 = (undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x96);
        iVar7 = FUN_10a0_07b0(CONCAT22(*(uint *)(iVar10 + 0xfac) | *(int *)(iVar10 + 0xfae) >> 0xf,
                                       *(int *)(iVar10 + 0xfae)),(undefined4 *)puVar1,
                              (int)((ulong)puVar1 >> 0x10));
        iVar11 = (int)DAT_1628_2592;
        uVar12 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
        if ((iVar7 == 0) || (*(int *)(iVar11 + 0x7c2) == 1)) {
          FUN_11e0_02c0(CONCAT22(*(uint *)(iVar10 + 0xfac) | *(int *)(iVar10 + 0xfae) >> 0xf,
                                 *(int *)(iVar10 + 0xfae)),(int *)*(undefined4 *)(iVar11 + 0x96));
        }
        else {
          FUN_1120_005c(CONCAT22(*(uint *)(iVar10 + 0xfac) | *(int *)(iVar10 + 0xfae) >> 0xf,
                                 *(int *)(iVar10 + 0xfae)),(int *)*(undefined4 *)(iVar11 + 0x96));
        }
        iVar10 = *(int *)((int)DAT_1628_2592 + 0x7b2) * 8 + (int)local_e;
        local_22 = *(undefined4 *)(iVar10 + 0x1b48);
        uStack_1e = *(undefined4 *)(iVar10 + 0x1b4c);
        FUN_1168_0876(iVar16,iVar17);
        FUN_1258_0000((undefined4 *)CONCAT22(unaff_SS,&local_22));
        uStack_90 = 0x332c;
        FUN_1610_2c20((undefined4 *)CONCAT22(unaff_SS,&local_e),
                      (undefined2 *)CONCAT13(uVar15,CONCAT12(uVar14,&local_a)),
                      (undefined2 *)CONCAT22(unaff_SS,&local_12),iVar16,iVar17);
      }
    }
    local_6 = local_e._2_2_;
    if ((*(byte *)(*(int *)((int)DAT_1628_2592 + 0x7b2) * 0x18 + (int)local_e + 0xfbc) & 0x40) != 0)
    {
      FUN_1610_15a8();
      FUN_14c8_03d0(*(undefined2 *)((int)DAT_1628_2592 + 0x7b2),*(undefined4 *)0x4660);
    }
    FUN_1610_2c72(local_1a,*(uint *)((int)DAT_1628_2592 + 0x7b2),local_e);
    if (*(char *)((int)DAT_1628_2592 + 0x7df) != '\0') {
      return;
    }
  }
  FUN_1168_0876(iVar16,iVar17);
  return;
}


