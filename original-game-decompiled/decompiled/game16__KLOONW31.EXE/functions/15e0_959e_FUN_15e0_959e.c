
/* ==== FUN_15e0_959e @ 15e0:959e ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_959e(int * param_1, long * param_2, undefined2 param_3, uint param_4, long * param_5, long * param_6)
 * body: 15e0:959e-15e0:95e2;15e0:95e4-15e0:9646;15e0:9648-15e0:9840;15e0:9842-15e0:997c;15e0:997e-15e0:9e0a;15e0:9e0c-15e0:9ed0;15e0:9ed2-15e0:9f05
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined2 __stdcall16far
FUN_15e0_959e(int *param_1,long *param_2,undefined2 param_3,uint param_4,long *param_5,long *param_6
             )

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined1 extraout_AH;
  int iVar7;
  undefined4 *puVar9;
  undefined3 extraout_var;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  int *piVar15;
  undefined4 uVar16;
  uint *puVar17;
  ulong *puVar18;
  byte bVar19;
  long *plVar20;
  ulong *puVar21;
  uint uVar22;
  long *plVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined4 local_162;
  undefined4 local_15e;
  byte local_15a [262];
  int local_54 [10];
  undefined1 local_40 [2];
  undefined4 local_3e;
  undefined4 local_3a;
  undefined1 local_2c [8];
  ulong local_24;
  ulong uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  char local_13;
  undefined2 local_12;
  undefined2 local_10;
  byte local_e;
  char local_d;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  int iVar8;
  
  uVar14 = DAT_1628_1d00;
  local_18 = (int *)0x0;
  local_1c = 0;
  local_6 = (undefined4 *)0x0;
  local_15e = (uint *)CONCAT22(DAT_1628_1d00,(uint *)0x4656);
  *(undefined2 *)0x4656 = 0;
  local_162 = (undefined2 *)CONCAT22(uVar14,(undefined2 *)0x4672);
  *(undefined2 *)0x4672 = 10;
  local_e = param_1 != (int *)0x0;
  local_a = (int *)CONCAT31(CONCAT21(local_a._2_2_,(param_4 & 0x10) != 0),(param_4 & 0x40) != 0);
  local_d = (param_4 & 0x80) != 0;
  plVar23 = (long *)param_5;
  uVar5 = (uint)((ulong)param_5 >> 0x10);
  iVar4 = FUN_1180_021c(plVar23,uVar5);
  plVar20 = (long *)param_2;
  uVar22 = (uint)((ulong)param_2 >> 0x10);
  if ((((char)iVar4 == '\0') || ((int)plVar23[2] != 0)) &&
     (uVar5 = FUN_1198_0fa6(plVar20,uVar22,plVar23,uVar5), (char)uVar5 != '\0')) {
    local_13 = '\x01';
  }
  else {
    local_13 = '\0';
  }
  *(undefined1 *)0x83ae = 1;
  uVar24 = (undefined1)unaff_SS;
  uVar26 = (undefined1)((uint)unaff_SS >> 8);
  if (local_e != 0) {
    uVar6 = FUN_15e0_954e((uint)(int *)param_1,param_1._2_2_);
    cVar2 = (char)uVar6;
joined_r0x15e09669:
    if (cVar2 != '\0') goto LAB_15e0_9670;
LAB_15e0_9868:
    param_1._0_2_ = (int *)local_18;
    goto LAB_15e0_9b56;
  }
  if ((local_13 != '\0') && (*param_6 != 0)) {
    uVar6 = FUN_15e0_954e((uint)*param_6,(uint)((ulong)*param_6 >> 0x10));
    cVar2 = (char)uVar6;
    goto joined_r0x15e09669;
  }
LAB_15e0_9670:
  FUN_1400_0782(0x7fffffff);
  FUN_1250_0d82(&DAT_1620_7884);
  FUN_15e0_9206(plVar20,uVar22);
  if ((param_1 == (int *)0x0) && (local_a._1_1_ == '\0')) {
    FUN_1610_82e4((undefined1 *)0x0,'\x01');
  }
  FUN_15e0_930c((-(uint)(local_d == '\0') & 0xfffe) + 3,1,
                (int *)CONCAT13(uVar26,CONCAT12(uVar24,local_54)));
  local_a = (int *)CONCAT22(1,(int *)local_a);
  piVar15 = local_a;
  uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
  iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
  if (0 < *(int *)(iVar4 + 8)) {
    iVar13 = 0x18;
    local_a._2_2_ = 1;
    iVar12 = local_a._2_2_;
    local_a = piVar15;
    do {
      local_6 = (undefined4 *)CONCAT22(uVar6,(undefined4 *)(iVar4 + iVar13 + -4));
      if ((*(char *)(iVar4 + iVar13 + 0x10) == '\0') || (local_d != '\0')) {
        FUN_15e0_930c(0,iVar12,(int *)CONCAT13(uVar26,CONCAT12(uVar24,local_40)));
        puVar1 = (undefined4 *)
                 *(undefined4 *)
                  (*(int *)((undefined4 *)local_6 + 3) * 0x168 + *DAT_1628_0bea + -0x13e);
        FUN_15e0_c0b6((int)local_3a,(int)((ulong)local_3a >> 0x10),local_3e,(undefined4 *)puVar1,
                      (int)((ulong)puVar1 >> 0x10));
        uVar6 = (undefined2)((ulong)local_6 >> 0x10);
        *(undefined2 *)((undefined4 *)local_6 + 4) = local_3e._2_2_;
        *(undefined2 *)((int)(undefined4 *)local_6 + 0x12) = local_3a._2_2_;
      }
      iVar13 = iVar13 + 0x18;
      iVar12 = iVar12 + 1;
      uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
    } while (iVar12 <= *(int *)(iVar4 + 8));
  }
  if ((*(int *)((undefined4 *)DAT_1628_2592 + 0x12) != -1) && (local_e == 0)) {
    FUN_1488_0068();
  }
  if ((local_e == 0) || (local_18 = param_1, *param_6 == 0)) {
    if (*param_6 != 0) {
      if (local_13 != '\0') {
        local_12 = 1;
        *local_162 = 0x5a;
        FUN_15e0_707e((undefined2 *)*param_6);
        if (*local_15e == 0) {
          *local_162 = 0x5d;
          FUN_15e0_725e(CONCAT11((char)((uint)local_54 >> 8),local_a._1_1_),
                        (int *)CONCAT22(unaff_SS,local_54),(undefined2 *)*param_6);
          if (*local_15e == 0) {
            *local_162 = 100;
            FUN_15e0_9020('\x01',1,(char)local_a,local_a._1_1_,(int *)CONCAT22(unaff_SS,local_54),
                          (undefined2 *)*param_6);
            if (*local_15e == 0) {
              *local_162 = 0x6e;
              if ((int)((long *)param_6)[2] < 0x4c7) {
                FUN_15e0_7ca2('\x01',(int *)CONCAT22(unaff_SS,local_54),*param_6);
              }
              else {
                FUN_15e0_79c4((int)local_54,unaff_SS,*param_6,'\x01');
              }
              if (*local_15e == 0) {
                if ((int)((long *)param_6)[2] < 0x4c6) {
                  FUN_1488_0de0(0x400,0x56574346,(undefined2 *)(undefined2 *)*param_6,
                                (int)((ulong)*param_6 >> 0x10));
                }
                *local_162 = 0x78;
                uVar5 = FUN_1488_0c1e((undefined2 *)(undefined2 *)*param_6,
                                      (int)((ulong)*param_6 >> 0x10));
                *local_15e = uVar5;
              }
            }
          }
        }
        goto LAB_15e0_9868;
      }
      *local_162 = 0x82;
      uVar5 = FUN_11c0_0084(&local_1c,unaff_SS,param_2);
      *local_15e = uVar5;
      param_1._0_2_ = (int *)local_18;
      if (uVar5 != 0) goto LAB_15e0_9b56;
      piVar15 = FUN_15d0_04ca(0,0x4d563933);
      param_1._0_2_ = (int *)piVar15;
      local_18 = (int *)CONCAT22((int)((ulong)piVar15 >> 0x10),(int *)local_18);
      uVar25 = (undefined1)((ulong)piVar15 >> 0x10);
      uVar27 = (undefined1)((ulong)piVar15 >> 0x18);
      uVar14 = (undefined2)local_1c;
      uVar6 = (undefined2)((ulong)local_1c >> 0x10);
      piVar10 = (int *)param_1;
      uVar3 = FUN_15d0_1d3e(*param_6);
      uVar5 = FUN_15c8_f082(uVar3,CONCAT22(uVar6,uVar14),CONCAT13(uVar27,CONCAT12(uVar25,piVar10)));
      *local_15e = uVar5;
      if (uVar5 != 0) goto LAB_15e0_9b56;
      goto LAB_15e0_99dc;
    }
    local_12 = 0;
    uVar5 = FUN_11c0_0084(&local_6,unaff_SS,param_2);
    *local_15e = uVar5;
    param_1._0_2_ = (int *)local_18;
    if (local_6 == (undefined4 *)0x0) goto LAB_15e0_9b56;
    FUN_1398_020a(local_6);
    FUN_11c0_002e((int)(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
    piVar15 = FUN_1488_0a8e(CONCAT11(extraout_AH,local_a._1_1_),(uint *)0x4656,uVar14,param_2);
    iVar4 = (int)((ulong)piVar15 >> 0x10);
    param_1._0_2_ = (int *)piVar15;
    local_18 = (int *)CONCAT22(iVar4,(int *)local_18);
    if ((*local_15e != 0) || (iVar4 == 0 && (int *)param_1 == (int *)0x0)) goto LAB_15e0_9b56;
    uVar5 = FUN_15e0_944c(0,1,(char)local_a,local_a._1_1_,(int *)CONCAT22(unaff_SS,local_54),piVar15
                         );
    *local_15e = uVar5;
    if (uVar5 != 0) goto LAB_15e0_9b56;
  }
  else {
LAB_15e0_99dc:
    local_12 = 2;
    FUN_15e0_707e((undefined2 *)*param_6);
    *local_162 = 0x85;
    FUN_15e0_725e(CONCAT11((char)((uint)local_54 >> 8),local_a._1_1_),
                  (int *)CONCAT22(unaff_SS,local_54),(undefined2 *)*param_6);
    if (*local_15e != 0) goto LAB_15e0_9b56;
    *local_162 = 0x8c;
    uVar5 = FUN_15c8_f8b6((int *)CONCAT22(local_18._2_2_,(int *)param_1),*param_6);
    *local_15e = uVar5;
    if (uVar5 != 0) goto LAB_15e0_9b56;
    uVar3 = (undefined1)((ulong)local_18 >> 0x10);
    uVar25 = (undefined1)((ulong)local_18 >> 0x18);
    piVar10 = (int *)param_1;
    uVar16 = FUN_15d0_1d4e((undefined2 *)(undefined2 *)*param_6,(int)((ulong)*param_6 >> 0x10));
    FUN_15d0_1d72(uVar16,(undefined4 *)CONCAT13(uVar25,CONCAT12(uVar3,piVar10)));
    *local_162 = 0x96;
    FUN_15e0_9020('\x01',2,(char)local_a,local_a._1_1_,(int *)CONCAT22(unaff_SS,local_54),
                  (undefined2 *)
                  CONCAT13((char)((ulong)local_18 >> 0x18),
                           CONCAT12((char)((ulong)local_18 >> 0x10),(int *)param_1)));
    if (*local_15e != 0) goto LAB_15e0_9b56;
    if ((int)((long *)param_6)[2] < 0x4c7) {
      *local_162 = 0xa0;
      FUN_15e0_7ca2('\x01',(int *)CONCAT22(unaff_SS,local_54),
                    CONCAT13((char)((ulong)local_18 >> 0x18),
                             CONCAT12((char)((ulong)local_18 >> 0x10),(int *)param_1)));
      uVar5 = *local_15e;
    }
    else {
      *local_162 = 0xaa;
      FUN_15e0_7784((uint)local_e,'\x01',(int)local_54,unaff_SS,
                    (int *)CONCAT22(local_18._2_2_,(int *)param_1),(undefined2 *)*param_6);
      uVar5 = *local_15e;
    }
    if (uVar5 != 0) goto LAB_15e0_9b56;
    if ((int)((long *)param_6)[2] < 0x4c6) {
      FUN_1488_0de0(0x400,0x56574346,(undefined2 *)(undefined2 *)*param_6,
                    (int)((ulong)*param_6 >> 0x10));
    }
    *local_162 = 0xbe;
    uVar5 = FUN_1488_0c1e((int *)param_1,local_18._2_2_);
    *local_15e = uVar5;
    if ((uVar5 != 0) || (local_e != 0)) goto LAB_15e0_9b56;
    FUN_15d0_0c96(*param_6);
    FUN_15d0_0590(*param_6);
  }
  *(int **)param_6 = (int *)param_1;
  *(undefined2 *)((int)(long *)param_6 + 2) = local_18._2_2_;
  local_18 = (int *)((ulong)local_18 & 0xffff);
  param_1._0_2_ = (int *)0x0;
LAB_15e0_9b56:
  uVar14 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
  iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
  if (0 < *(int *)(iVar4 + 8)) {
    local_18 = (int *)CONCAT22(local_18._2_2_,(int *)param_1);
    local_c = 0x18;
    local_10 = 1;
    iVar12 = 0x18;
    iVar13 = 1;
    do {
      iVar4 = iVar4 + iVar12;
      local_6 = (undefined4 *)CONCAT22(uVar14,(undefined4 *)(iVar4 + -4));
      if (((*(char *)(iVar4 + 0x10) == '\0') || (local_d != '\0')) &&
         (*(char *)(iVar4 + 0x10) == '\0')) {
        if (*param_6 == 0) {
          uVar6 = local_18._2_2_;
          piVar10 = (int *)local_18;
        }
        else {
          uVar6 = *(undefined2 *)((int)(long *)param_6 + 2);
          piVar10 = *(int **)param_6;
        }
        local_a = (int *)CONCAT22(uVar6,piVar10);
        FUN_1510_02d0(CONCAT22(local_12,*local_15e),local_a,
                      *(long *)(*(int *)(iVar4 + 8) * 0x168 + *DAT_1628_0bea + -0x144));
      }
      iVar12 = iVar12 + 0x18;
      iVar13 = iVar13 + 1;
      uVar14 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
      iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
    } while (iVar13 <= *(int *)(iVar4 + 8));
    param_1._0_2_ = (int *)local_18;
  }
  if (*local_15e == 0) {
    FUN_15e0_78d6((int)local_54,unaff_SS);
    if (local_e == 0) {
      FUN_1198_00d0((int *)((undefined4 *)DAT_1628_2592 + 0x12),(int)((ulong)DAT_1628_2592 >> 0x10))
      ;
    }
    FUN_11a8_04a8((byte *)CONCAT22(unaff_SS,local_15a),plVar20,uVar22);
    iVar12 = 1;
    uVar14 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
    if (0 < *(int *)(iVar4 + 8)) {
      iVar13 = 0x18;
      do {
        iVar11 = ((int *)DAT_1628_0bea)[1];
        iVar8 = (int)*(undefined4 *)DAT_1628_0bea;
        iVar7 = iVar8 + *(int *)(iVar4 + iVar13 + 8) * 0x168;
        puVar9 = (undefined4 *)(iVar7 + -0x148);
        local_6 = (undefined4 *)CONCAT22((int)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10),puVar9);
        if (*(char *)(iVar4 + iVar13 + 0x10) == '\0') {
          *puVar9 = *(undefined4 *)(*(int *)(iVar4 + 0x20) * 0x168 + iVar8 + -0x148);
          *(undefined2 *)(iVar7 + -0x140) = 0x4c7;
          FUN_1058_0774((long *)*(undefined4 *)
                                 (*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar13 + 8) * 0x168
                                  + *DAT_1628_0bea + -0x22));
          FUN_1058_0774((long *)*(undefined4 *)
                                 (*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar13 + 8) * 0x168
                                  + *DAT_1628_0bea + -0x1e));
          puVar17 = FUN_15d0_959c((byte *)CONCAT13(uVar26,CONCAT12(uVar24,local_15a)));
          iVar4 = ((int *)DAT_1628_0bea)[1];
          iVar11 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar13 + 8) * 0x168 +
                   *DAT_1628_0bea;
          *(undefined2 *)(iVar11 + -0x22) = (uint *)puVar17;
          *(undefined2 *)(iVar11 + -0x20) = (int)((ulong)puVar17 >> 0x10);
          puVar17 = FUN_15d0_959c((byte *)CONCAT13(uVar26,CONCAT12(uVar24,local_15a)));
          iVar4 = ((int *)DAT_1628_0bea)[1];
          iVar11 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar13 + 8) * 0x168 +
                   *DAT_1628_0bea;
          *(undefined2 *)(iVar11 + -0x1e) = (uint *)puVar17;
          *(undefined2 *)(iVar11 + -0x1c) = (int)((ulong)puVar17 >> 0x10);
          *(undefined2 *)
           (*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar13 + 8) * 0x168 + *DAT_1628_0bea +
           0x10) = 2;
        }
        iVar13 = iVar13 + 0x18;
        iVar12 = iVar12 + 1;
        uVar14 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar4 = (int)*(undefined4 *)*DAT_1628_2592;
      } while (iVar12 <= *(int *)(iVar4 + 8));
    }
  }
  else {
    if (*param_6 == 0) {
      piVar10 = (int *)param_1;
      uVar14 = local_18._2_2_;
    }
    else {
      piVar10 = *(int **)param_6;
      uVar14 = *(undefined2 *)((int)(long *)param_6 + 2);
    }
    local_6 = (undefined4 *)CONCAT22(uVar14,(undefined4 *)local_6);
    FUN_15e0_749a((int)local_54,unaff_SS,
                  (undefined2 *)CONCAT13((char)((uint)uVar14 >> 8),CONCAT12((char)uVar14,piVar10)));
    if ((local_18._2_2_ != 0 || (int *)param_1 != (int *)0x0) && (local_e == 0)) {
      local_1c = FUN_15d0_1dd0(CONCAT13((char)((ulong)local_18 >> 0x18),
                                        CONCAT12((char)((ulong)local_18 >> 0x10),(int *)param_1)));
      if (local_13 == '\0') {
        FUN_1398_020a(local_1c);
      }
      else {
        FUN_1398_0120(0,0,local_1c);
      }
      FUN_15d0_0c96(CONCAT13((char)((ulong)local_18 >> 0x18),
                             CONCAT12((char)((ulong)local_18 >> 0x10),(int *)param_1)));
      FUN_15d0_0590(CONCAT13((char)((ulong)local_18 >> 0x18),
                             CONCAT12((char)((ulong)local_18 >> 0x10),(int *)param_1)));
    }
  }
  DAT_1628_267c = *local_15e;
  puVar18 = FUN_15d0_9c22((undefined4 *)CONCAT13(uVar26,CONCAT12(uVar24,local_2c)));
  local_24 = *puVar18;
  uStack_20 = ((ulong *)puVar18)[1];
  uVar5 = FUN_1010_04a8((uint *)&DAT_1620_7914);
  if ((char)uVar5 == '\0') {
    local_a = DAT_1620_7914;
    local_6 = DAT_1620_7918;
    FUN_1610_6d3a((int *)&local_a,unaff_SS);
    FUN_1610_6d3a((int *)&local_6,unaff_SS);
    puVar21 = &local_a;
    bVar19 = 7;
  }
  else {
    puVar21 = &local_24;
    bVar19 = 3;
  }
  FUN_11b8_1dba(bVar19,puVar21,unaff_SS,&DAT_1620_784e);
  *local_15e = 0;
  *(undefined1 *)0x83ae = 0;
  return (int)CONCAT31(extraout_var,DAT_1628_267c == 0);
}


