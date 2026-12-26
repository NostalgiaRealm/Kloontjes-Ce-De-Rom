
/* ==== FUN_1260_0e1e @ 1260:0e1e ==== 
 * signature: undefined __stdcall16far FUN_1260_0e1e(uint param_1, ulong param_2, undefined2 * param_3, int param_4, long param_5, long * param_6, long param_7)
 * body: 1260:0e1e-1260:0f08;1260:0f0a-1260:0f32;1260:0f34-1260:1014;1260:1016-1260:1124;1260:1126-1260:112a;1260:112c-1260:1166;1260:1168-1260:11a2;1260:11a4-1260:132c;1260:132e-1260:13da;1260:13dc-1260:1544;1260:1546-1260:154c;1260:154e-1260:1588;1260:158a-1260:1613
 */

void __stdcall16far
FUN_1260_0e1e(uint param_1,ulong param_2,undefined2 *param_3,int param_4,long param_5,long *param_6,
             long param_7)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 *unaff_CS;
  undefined1 *puVar8;
  uint *puVar9;
  undefined2 unaff_SS;
  code *pcVar10;
  uint *puVar11;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  bool bVar17;
  undefined2 uVar18;
  uint *puVar19;
  uint *puVar20;
  byte local_21a [256];
  byte local_11a;
  byte local_119 [255];
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  undefined2 local_e;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_c = ((ulong)param_2._2_2_ & 0x1000) << 0x10;
  if (param_4 == 0 && param_3 == (undefined2 *)0x0) {
    local_11a = 0;
  }
  else {
    unaff_CS = (undefined4 *)&DAT_1628_10f8;
    FUN_10f8_09d8(&local_11a,unaff_SS,param_3,param_4);
  }
  uVar7 = (undefined2)((ulong)param_7 >> 0x10);
  iVar6 = (int)param_7;
  if (*(int *)(iVar6 + 0x4a) < 10) {
    local_e = DAT_1628_0084;
    local_10 = DAT_1628_0086;
  }
  else {
    local_e = DAT_1628_007c;
    local_10 = DAT_1628_007e;
  }
  local_12 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x82) + 0x10);
  iVar3 = GETDLGITEM(unaff_CS,param_1);
  if (iVar3 != 0) {
    GETWINDOWRECT(0x1778,&local_1a,unaff_SS);
    unaff_CS = (undefined4 *)0x0;
    MAPWINDOWPOINTS(0x1778,2,&local_1a,unaff_SS,local_12);
    *(undefined2 *)((long *)param_6 + 1) = local_18;
    *(undefined2 *)((int)(long *)param_6 + 6) = local_1a;
    *(undefined2 *)((long *)param_6 + 2) = local_14;
    *(undefined2 *)((int)(long *)param_6 + 10) = local_16;
  }
  uVar16 = CONCAT22(DAT_1628_2a48._2_2_,(undefined2)DAT_1628_2a48);
  puVar9 = (uint *)0x1778;
  bVar1 = *(byte *)((long *)param_6 + 3);
  bVar2 = bVar1 & 0x7f;
  DAT_1628_0224 = param_1;
  local_8 = iVar3;
  if (bVar2 == 7) {
    local_6 = CONCAT22(*(int *)((int)(long *)param_6 + 0xe),(uint)local_6);
    if (*param_6 != 0) {
      return;
    }
    puVar11 = FUN_12f8_0794(iVar3,(int *)((long *)param_6 + 1),param_6._2_2_,param_7,
                            *(int *)((int)(long *)param_6 + 0xe));
    iVar6 = (int)((ulong)puVar11 >> 0x10);
    if ((iVar6 != 0 || (uint *)puVar11 != (uint *)0x0) &&
       (*(long *)((int)*(undefined4 *)puVar11 + 0x18) == 0)) {
      *(undefined1 *)((long *)param_6 + 3) = 4;
    }
    *(uint **)param_6 = (uint *)puVar11;
    *(int *)((int)(long *)param_6 + 2) = iVar6;
    return;
  }
  if (bVar2 < 8) {
    bVar2 = bVar1 & 0x7f;
    if ((bVar1 & 0x7f) != 0) {
      if (bVar2 == 4) {
        if ((*(int *)(iVar6 + 0xa8) == 0) && (param_1 == 1)) {
          *(undefined2 *)(iVar6 + 0xa8) = 1;
        }
        if (((int)((long *)param_6)[2] - (int)((long *)param_6)[1] == 1) ||
           (*(int *)((int)(long *)param_6 + 10) - *(int *)((int)(long *)param_6 + 6) == 1)) {
          if (iVar3 == 0) {
            iVar3 = CREATEWINDOW(0x1778,0,DAT_1628_2be8,param_1,local_12,
                                 ((int)((long *)param_6)[2] - (int)((long *)param_6)[1]) + 1,
                                 (char)((*(int *)((int)(long *)param_6 + 10) -
                                        *(int *)((int)(long *)param_6 + 6)) + 1),
                                 (int)((long *)param_6)[1],
                                 (int)((ulong)((long *)param_6)[1] >> 0x10),
                                 (int)(local_c | 0x40000004),(int)((local_c | 0x40000004) >> 0x10),
                                 0x2b0,(uint *)&UINT_1628_1628,0x2b1,(uint *)&UINT_1628_1628,
                                 unaff_CS);
          }
          lVar12 = GETWINDOWLONG(0x1778,0xfffc);
          lVar13 = CONCAT22(DAT_1628_2a62,DAT_1628_2a60);
          if (lVar12 != lVar13) {
            lVar13 = SETWINDOWLONG(0x1778,(undefined1 *)&DAT_1628_171e,0x1300,0xfffc);
          }
LAB_1260_133d:
          DAT_1628_2a62 = (undefined2)((ulong)lVar13 >> 0x10);
          DAT_1628_2a60 = (undefined2)lVar13;
          *(int *)param_6 = iVar3;
          *(undefined2 *)((int)(long *)param_6 + 2) = local_12;
          return;
        }
        if ((param_1 == 1) && (*(int *)(iVar6 + 0xa8) == 0)) {
          *(undefined2 *)(iVar6 + 0xa8) = 1;
        }
        if (*param_6 != 0) {
          return;
        }
        bVar17 = local_c._2_2_ != 0 || (uint)local_c != 0;
        uVar4 = 0;
        uVar5 = 0;
      }
      else if (bVar2 == 5) {
        if (*param_6 != 0) {
          return;
        }
        bVar17 = local_c._2_2_ != 0 || (uint)local_c != 0;
        uVar4 = 1;
        uVar5 = 1;
      }
      else {
        if (bVar2 != 6) {
          return;
        }
        if (*param_6 != 0) {
          return;
        }
        bVar17 = local_c._2_2_ != 0 || (uint)local_c != 0;
        uVar4 = 2;
        uVar5 = 1;
      }
      puVar11 = FUN_12f8_01d0(iVar3,(ulong)param_1,uVar4,(ulong)uVar5,0,bVar17,
                              (byte *)CONCAT22(unaff_SS,&local_11a),
                              (int *)CONCAT22(param_6._2_2_,(long *)param_6 + 1),param_7,(uint *)0x0
                             );
      *(uint **)param_6 = (uint *)puVar11;
      *(undefined2 *)((int)(long *)param_6 + 2) = (int)((ulong)puVar11 >> 0x10);
      return;
    }
    *param_6 = 0;
    if (param_5 == 0) {
      param_5 = (long)s_Button_1628_02a1;
      param_2 = param_2 | 0x800000b;
    }
    if (iVar3 == 0) {
      local_8 = CREATEWINDOWEX(0x1778,0,0,DAT_1628_2be8,param_1,local_12,
                               ((int)((long *)param_6)[2] - (int)((long *)param_6)[1]) + 1,
                               (*(int *)((int)(long *)param_6 + 10) -
                               *(int *)((int)(long *)param_6 + 6)) + 1,(int)((long *)param_6)[1],
                               (char)((ulong)((long *)param_6)[1] >> 0x10),(uint)param_2,
                               param_2._2_2_ | 0x4000,0,0,(int)param_5,(int)((ulong)param_5 >> 0x10)
                               ,0);
    }
    iVar6 = LSTRCMPI(0x1778,0x2a8,(uint *)&UINT_1628_1628,(int)param_5);
    if (iVar6 == 0) {
      pcVar10 = (code *)GETWINDOWLONG(0x1778,0xfffc);
      if (pcVar10 != FUN_1300_18b6) {
        DAT_1628_2a54 = SETWINDOWLONG(0x1778,(undefined2 *)&DAT_1628_18b6,0x1300,0xfffc);
      }
      uVar7 = 0x1778;
      goto LAB_1260_0fdd;
    }
    pcVar10 = (code *)GETWINDOWLONG(0x1778,0xfffc);
    uVar16 = CONCAT22(DAT_1628_2a48._2_2_,(undefined2)DAT_1628_2a48);
    if (pcVar10 == FUN_1268_025c) goto LAB_1260_160e;
    uVar18 = 0xfffc;
    uVar7 = 0x25c;
    iVar6 = local_8;
  }
  else {
    if (bVar2 == 0x90) {
LAB_1260_1350:
      if (*(long *)(iVar6 + 0xa0) == 0) {
        puVar11 = FUN_1158_0b24(iVar3,(long *)param_6 + 1,param_6._2_2_,(long *)param_6 + 1,
                                param_6._2_2_);
        *(undefined2 *)(iVar6 + 0xa0) = (uint *)puVar11;
        *(undefined2 *)(iVar6 + 0xa2) = (int)((ulong)puVar11 >> 0x10);
      }
      puVar8 = (undefined1 *)&DAT_1628_1088;
      iVar6 = FUN_1088_06d4(*DAT_1628_0f7e & 1,(uint)*(byte *)((int)(long *)param_6 + 0xd),local_21a
                            ,unaff_SS,(byte *)((int)(long *)param_6 + 0xe),param_6._2_2_);
      local_21a[iVar6] = 0;
      local_6._2_2_ = param_2._2_2_ | 0x4080;
      uVar4 = local_6._2_2_;
      if ((local_10 + 4) * 2 < (int)((long *)param_6)[2] - (int)((long *)param_6)[1]) {
        uVar5 = 0x1044;
      }
      else {
        uVar5 = 0x80;
      }
      local_6 = CONCAT22(param_2._2_2_,(uint)param_2 | uVar5) | 0x40800000;
      if (iVar3 == 0) {
        puVar8 = (undefined1 *)0x1778;
        local_8 = CREATEWINDOWEX((undefined1 *)&DAT_1628_1088,0,0,DAT_1628_2be8,param_1,local_12,
                                 (int)((long *)param_6)[2] - (int)((long *)param_6)[1],
                                 (*(int *)((int)(long *)param_6 + 10) -
                                 *(int *)((int)(long *)param_6 + 6)) + 1,(int)((long *)param_6)[1],
                                 (char)((ulong)((long *)param_6)[1] >> 0x10),(uint)param_2 | uVar5,
                                 uVar4,local_21a,unaff_SS,0x2bf,(uint *)&UINT_1628_1628,0);
      }
      pcVar10 = (code *)GETWINDOWLONG(puVar8,0xfffc);
      if (pcVar10 != FUN_1300_1836) {
        DAT_1628_2a50 = SETWINDOWLONG(0x1778,0x1836,0x1300,0xfffc);
      }
      uVar7 = 0x1778;
      if (*param_6 != 0) {
        uVar7 = 0x1130;
        FUN_1130_0c8e((long *)(long *)*param_6,(int)((ulong)*param_6 >> 0x10));
      }
      *(int *)param_6 = local_8;
      *(undefined2 *)((int)(long *)param_6 + 2) = local_12;
LAB_1260_0fdd:
      SENDMESSAGE(uVar7,0,0,local_e,0x30);
      return;
    }
    if (0x90 < bVar2) goto LAB_1260_160e;
    if (bVar2 == 8) {
      uVar4 = FUN_12f8_0000((char *)CONCAT22(unaff_SS,local_21a),
                            (byte *)CONCAT22(unaff_SS,&local_11a));
      local_6 = CONCAT22(uVar4,(uint)local_6);
      uVar4 = FUN_1300_085c(1,param_1,local_21a,unaff_SS,(byte *)CONCAT22(unaff_SS,local_119));
      local_11a = (byte)uVar4;
      iVar6 = FUN_1088_06d4(*DAT_1628_0f7e & 1,uVar4 & 0xff,local_21a,unaff_SS,local_119,unaff_SS);
      local_21a[iVar6] = 0;
      bVar1 = local_6._2_1_;
      bVar2 = local_6._2_1_ & 1;
      if (bVar2 == 1) {
        local_6 = CONCAT22(local_6._2_2_,2);
      }
      else {
        local_6 = CONCAT22(local_6._2_2_,(uint)((bVar1 & 2) == 2));
      }
      if (param_5 == 0) {
        param_5 = (long)s_Static_1628_02b8;
      }
      if (iVar3 == 0) {
        iVar3 = CREATEWINDOW((undefined1 *)&DAT_1628_1088,0,DAT_1628_2be8,param_1,local_12,
                             ((int)((long *)param_6)[2] - (int)((long *)param_6)[1]) + 1,
                             (char)((*(int *)((int)(long *)param_6 + 10) -
                                    *(int *)((int)(long *)param_6 + 6)) + 1),
                             (int)((long *)param_6)[1],(int)((ulong)((long *)param_6)[1] >> 0x10),
                             (uint)param_2 | (uint)local_6,param_2._2_2_ | 0x4000,local_21a,unaff_SS
                             ,(int)param_5,(int)((ulong)param_5 >> 0x10),unaff_CS);
      }
      else {
        SETWINDOWTEXT((undefined1 *)&DAT_1628_1088,local_21a);
      }
      lVar12 = GETWINDOWLONG(0x1778,0xfffc);
      lVar13 = CONCAT22(DAT_1628_2a62,DAT_1628_2a60);
      if (lVar12 != lVar13) {
        lVar13 = SETWINDOWLONG(0x1778,(undefined1 *)&DAT_1628_171e,0x1300,0xfffc);
      }
      DAT_1628_2a62 = (undefined2)((ulong)lVar13 >> 0x10);
      DAT_1628_2a60 = (undefined2)lVar13;
      uVar7 = 0x1778;
      if (*param_6 != 0) {
        uVar7 = 0x1130;
        FUN_1130_0c8e((long *)(long *)*param_6,(int)((ulong)*param_6 >> 0x10));
        lVar13 = CONCAT22(DAT_1628_2a62,DAT_1628_2a60);
      }
      DAT_1628_2a62 = (undefined2)((ulong)lVar13 >> 0x10);
      DAT_1628_2a60 = (undefined2)lVar13;
      uVar18 = local_e;
      if ((local_6._2_1_ & 4) == 4) {
        uVar18 = DAT_1628_0084;
      }
      local_6 = CONCAT22(local_6._2_2_,uVar18);
      SENDMESSAGE(uVar7,0,0,uVar18,0x30);
      lVar13 = CONCAT22(DAT_1628_2a62,DAT_1628_2a60);
      goto LAB_1260_133d;
    }
    if (bVar2 == 0x10) goto LAB_1260_1350;
    if (bVar2 == 0x20) {
      local_6 = CONCAT22(*(int *)((int)(long *)param_6 + 0xe),(uint)local_6);
      if (*param_6 == 0) {
        puVar9 = (uint *)&UINT_1628_15d0;
        puVar14 = FUN_15d0_441a(*(int *)((int)(long *)param_6 + 0xe));
        iVar6 = (int)((ulong)puVar14 >> 0x10);
        *(ulong **)param_6 = (ulong *)puVar14;
        *(int *)((int)(long *)param_6 + 2) = iVar6;
        if (iVar6 == 0 && (int)*param_6 == 0) {
          puVar14 = FUN_1260_00fe(local_6._2_2_,0x49434f4e);
          *(ulong **)param_6 = (ulong *)puVar14;
          *(undefined2 *)((int)(long *)param_6 + 2) = (int)((ulong)puVar14 >> 0x10);
        }
      }
      if (param_5 == 0) {
        param_5 = (long)s_Button_1628_02c4;
        param_2 = param_2 | 0x800000b;
      }
      if (iVar3 == 0) {
        uVar18 = (undefined2)param_5;
        puVar20 = (uint *)((ulong)param_5 >> 0x10);
        uVar7 = 0;
        puVar19 = (uint *)0x0;
        goto LAB_1260_15ad;
      }
    }
    else {
      if (bVar2 != 0x40) {
        return;
      }
      local_6 = CONCAT22(*(int *)((int)(long *)param_6 + 0xe),(uint)local_6);
      if (*param_6 == 0) {
        puVar14 = FUN_1260_00fe(*(int *)((int)(long *)param_6 + 0xe),0x50494354);
        *(ulong **)param_6 = (ulong *)puVar14;
        *(undefined2 *)((int)(long *)param_6 + 2) = (int)((ulong)puVar14 >> 0x10);
      }
      if (*(int *)((int)(long *)param_6 + 10) - *(int *)((int)(long *)param_6 + 6) < 3) {
        local_6 = 7;
        if ((DAT_1628_2bf2 < 4) && ((DAT_1628_2bf2 != 3 || (DAT_1628_2bf3 < 0x95)))) {
          iVar6 = *(int *)((int)(long *)param_6 + 6);
        }
        else {
          iVar6 = *(int *)((int)(long *)param_6 + 6) + 1;
        }
        *(int *)((int)(long *)param_6 + 10) = iVar6;
      }
      else if ((int)((long *)param_6)[2] - (int)((long *)param_6)[1] < 3) {
        local_6 = 7;
        if ((DAT_1628_2bf2 < 4) && ((DAT_1628_2bf2 != 3 || (DAT_1628_2bf3 < 0x95)))) {
          iVar6 = (int)((long *)param_6)[1];
        }
        else {
          iVar6 = (int)((long *)param_6)[1] + 1;
        }
        *(int *)((long *)param_6 + 2) = iVar6;
      }
      else {
        local_6 = 0xb;
      }
      if (iVar3 == 0) {
        puVar20 = (uint *)&UINT_1628_1628;
        uVar18 = 0x2cc;
        puVar19 = (uint *)&UINT_1628_1628;
        uVar7 = 0x2cb;
        param_2._0_2_ = (uint)local_6 | (uint)local_c;
        param_2._2_2_ = local_c._2_2_;
LAB_1260_15ad:
        local_8 = CREATEWINDOW(puVar9,iVar3,iVar3,DAT_1628_2be8,param_1,local_12,
                               ((int)((long *)param_6)[2] - (int)((long *)param_6)[1]) + 1,
                               (char)((*(int *)((int)(long *)param_6 + 10) -
                                      *(int *)((int)(long *)param_6 + 6)) + 1),
                               (int)((long *)param_6)[1],(int)((ulong)((long *)param_6)[1] >> 0x10),
                               (uint)param_2,param_2._2_2_ | 0x4800,uVar7,puVar19,uVar18,puVar20,
                               unaff_CS);
        puVar9 = (uint *)0x1778;
      }
    }
    puVar15 = (undefined *)GETWINDOWLONG(puVar9,0xfffc);
    uVar16 = CONCAT22(DAT_1628_2a48._2_2_,(undefined2)DAT_1628_2a48);
    if (puVar15 == &UNK_1248_0bcc) goto LAB_1260_160e;
    iVar6 = -4;
    uVar18 = 0x1248;
    uVar7 = 0xbcc;
  }
  uVar16 = SETWINDOWLONG(0x1778,uVar7,uVar18,iVar6);
LAB_1260_160e:
  DAT_1628_2a48._2_2_ = (undefined2)((ulong)uVar16 >> 0x10);
  DAT_1628_2a48._0_2_ = (undefined2)uVar16;
  return;
}


