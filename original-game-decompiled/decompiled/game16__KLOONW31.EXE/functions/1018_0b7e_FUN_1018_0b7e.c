
/* ==== FUN_1018_0b7e @ 1018:0b7e ==== 
 * signature: undefined __stdcall16far FUN_1018_0b7e(char param_1)
 * body: 1018:0b7e-1018:0db0;1018:0db2-1018:0db6;1018:0db8-1018:0e6e;1018:0e70-1018:0e81;1018:0e9a-1018:0ede;1018:0ee0-1018:105e;1018:1060-1018:1119
 */

void __stdcall16far FUN_1018_0b7e(char param_1)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  undefined2 uVar6;
  long *plVar7;
  ulong *puVar8;
  undefined4 *puVar9;
  undefined2 in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int extraout_DX_03;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  ulong *puVar15;
  long lVar16;
  undefined4 local_34;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 uStack_22;
  undefined4 local_20;
  int local_1c;
  undefined4 local_1a;
  int local_16;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  char local_c;
  char local_b;
  char local_9;
  undefined2 local_8;
  undefined4 local_6;
  
  local_8 = local_8 & 0xff00;
  bVar4 = FUN_1018_06ac(&DAT_1620_7884);
  if (!bVar4) {
    uVar6 = FUN_1010_03a0();
    _local_24 = CONCAT22(in_DX,uVar6);
    DAT_1628_258a._0_2_ = FUN_15d0_4270();
    local_34 = (undefined4 *)CONCAT22(DAT_1628_1c40,(undefined4 *)0x4660);
    local_6 = *(long *)0x4660;
    DAT_1628_258a._2_2_ = in_DX;
    DAT_1628_258e = (undefined2)DAT_1628_258a;
    DAT_1628_2590 = in_DX;
    if (((DAT_1628_2596 == '\0') && (*(char *)((int)*(undefined4 *)0x4660 + 0x5f31) == '\0')) &&
       (cVar5 = FUN_15d0_425c(), cVar5 == '\0')) {
      local_b = '\0';
    }
    else {
      local_b = '\x01';
    }
    puVar13 = (uint *)((ulong)DAT_1628_2592 >> 0x10);
    if ((*(char *)((int)DAT_1628_2592 + 0x7ed) == '\0') && (*(char *)0x45e6 == '\0')) {
      if ((local_b == '\0') ||
         (((*(char *)0x4619 == '\0' && ((int)DAT_1628_2592 == 0x467c)) &&
          (puVar13 == (uint *)&UINT_1628_1620)))) {
        local_8 = local_8 & 0xff;
      }
      else {
        local_8 = CONCAT11(1,(char)local_8);
      }
      FUN_1018_0778(local_8._1_1_,(int)local_6,(int)((ulong)local_6 >> 0x10));
      if (local_8._1_1_ != '\0') {
        *(undefined1 *)((int)DAT_1628_2592 + 0x7ed) = 1;
        FUN_1038_0092('\x01',6);
        *(undefined1 *)((int)DAT_1628_2592 + 0x7ed) = 0;
      }
    }
    if ((((*(char *)((int)local_6 + 0xfc6) == -10) || (*(char *)((int)local_6 + 0xfc6) == '\0')) ||
        (local_b == '\0')) || ((*(byte *)((int)local_6 + 0x546a) & 2) != 0)) {
      local_c = '\0';
    }
    else {
      local_c = '\x01';
    }
    if ((*(byte *)((int)*local_34 + 0x2ef8) & 4) == 0) {
      uVar6 = *(undefined2 *)((int)local_6 + 0xfd8);
      iVar10 = *(int *)((int)local_6 + 0xfda);
    }
    else {
      uVar14 = (undefined2)((ulong)*local_34 >> 0x10);
      iVar10 = (int)*local_34;
      uVar6 = *(undefined2 *)(iVar10 + 0x551e);
      iVar10 = *(int *)(iVar10 + 0x5520);
    }
    local_28 = CONCAT22(iVar10,uVar6);
    if (((local_b != '\0') && ((*(byte *)((int)local_6 + 0x546a) & 4) == 0)) &&
       (uVar6 = FUN_1610_425c(CONCAT22(iVar10,uVar6)), (char)uVar6 != '\0')) {
      local_8 = CONCAT11(local_8._1_1_,1);
    }
    FUN_15d0_89a6();
    iVar12 = 0;
    local_9 = '\0';
    if (*(char *)0x784e != '\0') {
      uVar6 = FUN_1018_03bc();
      local_1a = CONCAT22(iVar10,uVar6);
      FUN_1018_0392(*(undefined4 *)0x779a);
      plVar7 = (long *)FUN_1018_0674(&local_10,
                                     (undefined4 *)
                                     CONCAT22((int)((ulong)*local_34 >> 0x10),
                                              (undefined4 *)((int)*local_34 + 12000)));
      local_20 = *plVar7;
      local_14 = (ulong *)0x0;
      if ((*(byte *)((int)*local_34 + 0x546a) & 0x20) == 0) {
        if (local_b == '\0') {
          if ((*(int *)0x77f8 != (int)local_20) ||
             (local_20._2_2_ = (int)((ulong)local_20 >> 0x10),
             bVar4 = *(int *)0x77fa != local_20._2_2_, bVar4)) {
            iVar12 = 1;
          }
        }
        else {
          lVar16 = CONCAT22(*(undefined2 *)((int)plVar7 + 2),(int)local_20);
          puVar15 = FUN_1028_0632(0,lVar16);
          puVar8 = (ulong *)puVar15;
          local_14 = (ulong *)CONCAT22((int)((ulong)puVar15 >> 0x10),(ulong *)local_14);
          iVar10 = FUN_15d0_a4f8();
          if (iVar10 == 1) {
            puVar8 = (ulong *)0x0;
            local_14 = (ulong *)((ulong)local_14 & 0xffff);
          }
          iVar12 = FUN_1028_0320((char)local_8,(undefined4 *)((int)*local_34 + 12000),
                                 (int)((ulong)*local_34 >> 0x10),
                                 (undefined4 *)
                                 CONCAT13((char)((ulong)local_14 >> 0x18),
                                          CONCAT12((char)((ulong)local_14 >> 0x10),puVar8)),
                                 &DAT_1620_77f0);
          local_14 = (ulong *)CONCAT22(local_14._2_2_,puVar8);
          local_1c = iVar12;
        }
      }
      if ((iVar12 == 5) || (iVar12 == 0xb)) {
        local_9 = '\x01';
      }
      uVar6 = (undefined2)((ulong)*local_34 >> 0x10);
      iVar11 = (int)*local_34;
      bVar2 = *(byte *)(iVar11 + 0x2ee5);
      iVar10 = (int)(char)bVar2 >> 0xf;
      *(byte *)(iVar11 + 0x2ee5) = bVar2 & 0x3b;
    }
    cVar5 = '\x01' - (iVar12 == 0);
    local_8 = CONCAT11(cVar5,(char)local_8);
    if ((char)local_8 != '\0') {
      uVar6 = FUN_15d0_8a9c(&local_24,unaff_SS,local_6,iVar12,local_20,(int *)local_14,
                            &DAT_1620_77a3,cVar5,local_28);
      local_8 = CONCAT11(local_8._1_1_,(char)uVar6);
    }
    if ((local_8._1_1_ != '\0') && (((char)local_8 == '\0' || (local_9 != '\0')))) {
      local_16 = *(int *)0x7800;
      if (local_b == '\0') {
        if (iVar12 == 1) {
          FUN_12d8_117c(local_20);
          iVar10 = extraout_DX;
        }
      }
      else {
        switch(iVar12) {
        case 1:
        case 2:
        case 0xb:
        case 0xc:
          FUN_15d0_891a(local_20,0x77f0,(uint *)&UINT_1628_1620);
          if (iVar12 == 0xb) {
            FUN_1258_033a(local_14,&DAT_1620_77f0);
            iVar12 = 5;
            iVar10 = extraout_DX_01;
          }
          else {
            iVar10 = extraout_DX_00;
            if (iVar12 == 0xc) {
              FUN_1258_033a(local_14,&DAT_1620_77f0);
              iVar12 = 7;
              iVar10 = extraout_DX_02;
            }
          }
          break;
        case 4:
        case 9:
          FUN_15d0_88de(local_20);
          FUN_11f8_060c(&DAT_1620_77f0);
          *(long *)&DAT_1628_258a = *(long *)&DAT_1628_258a + 1;
          FUN_15d0_8834();
          iVar10 = extraout_DX_03;
        }
      }
    }
    if ((char)local_8 == '\0') {
      if ((*(char *)0x77a3 != '\0') && (local_b != '\0')) {
        if (local_14._2_2_ != 0 || (ulong *)local_14 != (ulong *)0x0) {
          puVar9 = (undefined4 *)FUN_1018_03bc();
          local_8 = iVar10;
          if (-1 < *(int *)0x4632) {
            FUN_1058_07ee();
          }
          FUN_1198_069c(0,(ulong *)0x0,(int *)(ulong *)local_14,(int)((ulong)local_14 >> 0x10));
          if (-1 < *(int *)0x4632) {
            FUN_1058_07ee();
          }
          uVar6 = (undefined2)((ulong)*puVar9 >> 0x10);
          iVar10 = (int)*puVar9;
          uVar3 = *(undefined4 *)*(undefined4 *)(iVar10 + 0x16);
          **(undefined4 **)*(undefined4 *)(iVar10 + 6) =
               **(undefined4 **)*(undefined4 *)((int)uVar3 + 0x2a);
          *(undefined4 *)0x4628 = local_14;
          FUN_1178_0d58();
        }
      }
      FUN_1020_1828(param_1,0,'\x01');
      FUN_15f8_f424((ulong)*(uint *)((int)local_6 + 0x5f1a) << 0x10);
      FUN_15d0_8834();
    }
    uVar6 = *(undefined2 *)&DAT_1628_1c40;
    *(undefined1 *)0x77a3 = 0;
    *(undefined4 *)0x4628 = 0;
    if (local_b != '\0') {
      if (iVar12 == 5) {
        FUN_15d0_884c((int)*(char *)((int)*local_34 + 0x2ee4),0x77f0,(uint *)&UINT_1628_1620);
      }
      else if (iVar12 == 7) {
        FUN_1258_0466(&DAT_1620_77f0);
        *(long *)&DAT_1628_258a = *(long *)&DAT_1628_258a + 1;
        FUN_15d0_8834();
      }
    }
    if (local_c != '\0') {
      iVar10 = (int)local_6;
      local_e = local_6._2_2_;
      cVar5 = FUN_15d0_425c();
      if (((cVar5 == '\0') || (*(char *)(iVar10 + 0xfc6) < -2)) ||
         (*(char *)(iVar10 + 0xfc6) == '\0')) {
        if ((iVar12 != 2) || (*(char *)(iVar10 + 0xfc6) != -9)) {
          FUN_14a8_0244((uint)_local_24,(int)((ulong)_local_24 >> 0x10),*(uint *)(iVar10 + 0xfc4),
                        (int)*(char *)(iVar10 + 0xfc6),*local_34);
        }
      }
      else {
        FUN_15d0_8564(*(undefined2 *)(iVar10 + 0xfc4),(int)*(char *)(iVar10 + 0xfc6));
      }
    }
    if (iVar12 == 2) {
      if (local_c == '\0') {
        cVar5 = *(char *)((int)*local_34 + 0x2eed);
        iVar10 = (int)cVar5;
        local_6 = (long)iVar10;
        bVar4 = iVar10 >> 0xf < 0;
        if ((-1 < iVar10 || bVar4) && ((bVar4 || (cVar5 == '\0')))) {
          local_6 = 0x1e;
        }
        FUN_15d0_86c4(0,0,local_6);
      }
      FUN_10d8_0000(local_16,local_14,&DAT_1620_77f0);
      FUN_15d0_891a(local_20,0x77f0,(uint *)&UINT_1628_1620);
    }
    if (*(char *)0x784e != '\0') {
      FUN_1018_0392(local_1a);
      *(undefined1 *)0x7803 = 0;
    }
    pbVar1 = (byte *)((int)*local_34 + 0x5f21);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  return;
}


