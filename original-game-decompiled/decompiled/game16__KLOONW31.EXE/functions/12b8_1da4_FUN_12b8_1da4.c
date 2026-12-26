
/* ==== FUN_12b8_1da4 @ 12b8:1da4 ==== 
 * signature: undefined __cdecl16far FUN_12b8_1da4(void)
 * body: 12b8:1da4-12b8:1dbc;12b8:1dbe-12b8:1dc2;12b8:1dc4-12b8:201e;12b8:2020-12b8:20ef
 */

void __cdecl16far FUN_12b8_1da4(void)

{
  undefined2 uVar1;
  ulong *puVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulong *puVar10;
  int iVar11;
  ulong *puVar12;
  undefined2 *unaff_CS;
  undefined2 *puVar13;
  undefined2 uVar14;
  undefined2 *puVar15;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_6;
  
  if (DAT_1628_0d9c == 0) {
    DAT_1628_0dde = 0xec;
  }
  else if (DAT_1628_2c38 == 4) {
    DAT_1628_0dde = 0x10;
  }
  else {
    DAT_1628_0dde = 0x80;
  }
  if (DAT_1628_0f12 == (ulong *)0x0) {
    unaff_CS = (undefined2 *)&DAT_1628_12a0;
    DAT_1628_0f12 = FUN_12a0_10c0(0,2,(ulong *)0x0);
  }
  if (DAT_1628_0f16 == (ulong *)0x0) {
    unaff_CS = (undefined2 *)&DAT_1628_12a0;
    DAT_1628_0f16 = FUN_12a0_10c0(0,0x10,(ulong *)0x0);
  }
  if (DAT_1628_0f1a == (ulong *)0x0) {
    unaff_CS = (undefined2 *)&DAT_1628_12a0;
    DAT_1628_0f1a = FUN_12a0_10c0(0,0x100,(ulong *)0x0);
  }
  if (DAT_1628_0dea == 0) {
    DAT_1628_0dea = GETSTOCKOBJECT(unaff_CS,0xf);
  }
  puVar13 = (undefined2 *)&DAT_1628_1078;
  iVar5 = FUN_1078_031e((ulong)(uint)((DAT_1628_0dde + 2) * 4),2);
  if (iVar5 != 0) {
    puVar15 = (undefined2 *)GLOBALLOCK((undefined2 *)&DAT_1628_1078,iVar5);
    iVar9 = (int)((ulong)puVar15 >> 0x10);
    puVar6 = (undefined2 *)puVar15;
    local_c = (ulong *)CONCAT22(iVar9,puVar6 + 2);
    local_6 = (ulong *)0x0;
    local_10 = 6;
    do {
      local_14 = (ulong)local_6 >> 8 & 0xff;
      local_6 = (ulong *)((ulong)local_6 & 0xffff);
      iVar11 = 6;
      do {
        local_14._0_2_ = CONCAT11(local_6._2_1_,(undefined1)local_14);
        local_14 = (ulong)(uint)local_14;
        iVar8 = 6;
        do {
          uVar3 = (ulong)local_6;
          puVar2 = local_c;
          local_14 = (ulong)CONCAT12(local_6._3_1_,(uint)local_14);
          puVar10 = (ulong *)local_c + 1;
          local_c = (ulong *)CONCAT22(local_c._2_2_,puVar10);
          *puVar2 = local_14;
          local_6 = (ulong *)CONCAT13(local_6._3_1_ + '3',(uint3)local_6);
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        local_6._2_1_ = SUB41(uVar3,2);
        cVar4 = local_6._2_1_ + '3';
        local_6._0_3_ = CONCAT12(cVar4,(int)uVar3);
        local_6 = (ulong *)(ulong)(uint3)local_6;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      local_6._1_1_ = SUB41(uVar3,1);
      local_6 = (ulong *)((ulong)CONCAT11(cVar4,local_6._1_1_ + '3') << 8);
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    iVar11 = 0x11;
    local_6._3_1_ = '\x11';
    do {
      puVar12 = puVar10;
      if (iVar11 % 0x33 != 0) {
        local_14 = (ulong)CONCAT21(CONCAT11(local_6._3_1_,local_6._3_1_),local_6._3_1_);
        puVar12 = puVar10 + 1;
        *puVar10 = local_14;
      }
      local_6._3_1_ = local_6._3_1_ + '\x11';
      iVar11 = iVar11 + 0x11;
      puVar10 = puVar12;
    } while (iVar11 < 0xff);
    *puVar12 = 0x19;
    puVar12[1] = 0x4c;
    puVar12[2] = 0x7f;
    puVar12[3] = 0xb2;
    puVar12[4] = 0x4c00;
    puVar12[5] = 0x7f00;
    puVar12[6] = 0xb200;
    puVar12[7] = 0x4c0000;
    puVar12[8] = 0x7f0000;
    puVar12[9] = 0xb20000;
    *puVar15 = 0x300;
    puVar6[1] = DAT_1628_0dde;
    puVar13 = (undefined2 *)&DAT_1628_12a0;
    DAT_1628_0f1e = FUN_12a0_1448(1,(undefined1 *)puVar6,iVar9,DAT_1628_0f1e);
  }
  if (DAT_1628_0f1e == (ulong *)0x0) {
    uVar14 = (undefined2)((ulong)DAT_1628_0f1a >> 0x10);
    DAT_1628_0dde = 0x100;
    puVar10 = (ulong *)DAT_1628_0f1a;
  }
  else {
    *(undefined4 *)*DAT_1628_0f1e = 0x77;
    uVar14 = (undefined2)((ulong)DAT_1628_0f1e >> 0x10);
    puVar10 = (ulong *)DAT_1628_0f1e;
  }
  uVar1 = DAT_1628_0f82;
  local_6 = (ulong *)CONCAT22(uVar14,puVar10);
  if (DAT_1628_0210 != 0) {
    DAT_1628_0f82 = GETDC(puVar13,DAT_1628_2bf6);
    FUN_12c0_0166();
    local_6 = FUN_10b0_082c(0xb6,0x53595554);
    DAT_1628_0dde = 0x100;
    uVar14 = 0x1778;
    uVar7 = GETDEVICECAPS(0x10b0,0x26);
    if ((uVar7 & 0x100) != 0) {
      uVar14 = 0x11f0;
      FUN_11f0_0000(local_6);
    }
    puVar13 = (undefined2 *)0x1778;
    RELEASEDC(uVar14,DAT_1628_0f82);
  }
  DAT_1628_0f82 = uVar1;
  if (iVar5 != 0) {
    GLOBALUNLOCK(puVar13,iVar5);
    FUN_10c0_056a(iVar5);
  }
  if (local_6 != (ulong *)0x0) {
    DAT_1628_020c =
         FUN_12a8_009e(0,2,(int *)(ulong *)local_6,(int)((ulong)local_6 >> 0x10),DAT_1628_0dde);
  }
  DAT_1628_0de6 = DAT_1628_020c;
  FUN_12a0_0b8a((int *)&DAT_1628_0de2,&DAT_1628_0de0,(undefined4 *)DAT_1628_020c);
  return;
}


