
/* ==== FUN_15e0_9f06 @ 15e0:9f06 ==== 
 * signature: ulong __stdcall16far FUN_15e0_9f06(int * param_1, uint param_2, long * param_3, undefined2 param_4, uint param_5, long * param_6, int param_7, undefined4 param_8)
 * body: 15e0:9f06-15e0:a0e8;15e0:a0ea-15e0:a178;15e0:a17a-15e0:a1d2;15e0:a1d4-15e0:a536;15e0:a538-15e0:a581
 */

ulong __stdcall16far
FUN_15e0_9f06(int *param_1,uint param_2,long *param_3,undefined2 param_4,uint param_5,long *param_6,
             int param_7,undefined4 param_8)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined1 extraout_AH;
  int *piVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  int *piVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  uint uVar15;
  long *plVar16;
  int *piVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined4 local_142;
  undefined4 local_13e;
  byte local_13a [262];
  int local_34;
  undefined4 local_32;
  undefined4 local_2e;
  long local_2a;
  undefined4 local_20;
  undefined4 local_1c;
  int local_16;
  int *local_14;
  uint uStack_12;
  undefined4 local_10;
  undefined2 local_c;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  uVar9 = DAT_1628_1d00;
  local_14 = (int *)0x0;
  uStack_12 = 0;
  local_20 = 0;
  local_13e = (uint *)CONCAT22(DAT_1628_1d00,(uint *)0x4656);
  *(undefined2 *)0x4656 = 0;
  local_10 = FUN_1170_0030(param_8);
  uVar7 = DAT_1628_1d00;
  iVar3 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + param_7 * 0x18 + 8) * 0x168 + *DAT_1628_0bea
  ;
  local_16 = ((int *)DAT_1628_0bea)[1];
  plVar4 = (long *)(iVar3 + -0x148);
  *(undefined1 *)0x83ae = 1;
  local_142 = (undefined2 *)CONCAT22(uVar7,(undefined2 *)0x4672);
  *(undefined2 *)0x4672 = 0xf;
  local_a = (uint)(param_2 != 0 || param_1 != (int *)0x0);
  local_6 = (int *)CONCAT13((param_5 & 0x10) != 0,(undefined3)local_6);
  plVar16 = (long *)param_6;
  uVar6 = (uint)((ulong)param_6 >> 0x10);
  iVar5 = FUN_1180_021c(plVar16,uVar6);
  uVar15 = (uint)((ulong)param_3 >> 0x10);
  if ((((char)iVar5 == '\0') || ((int)plVar16[2] != 0)) &&
     (uVar6 = FUN_1198_0fa6((long *)param_3,uVar15,plVar16,uVar6), (char)uVar6 != '\0')) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  uVar13 = (undefined1)unaff_SS;
  uVar14 = (undefined1)((uint)unaff_SS >> 8);
  if (local_a == 0) {
    if ((local_8 != 0) && (*plVar4 != 0)) {
      uVar7 = FUN_15e0_954e((uint)*plVar4,(uint)((ulong)*plVar4 >> 0x10));
      cVar1 = (char)uVar7;
      goto joined_r0x15e09fe4;
    }
  }
  else {
    uVar7 = FUN_15e0_954e((uint)param_1,param_2);
    cVar1 = (char)uVar7;
joined_r0x15e09fe4:
    piVar8 = local_14;
    if (cVar1 == '\0') goto LAB_15e0_a380;
  }
  FUN_1400_0782(0x7fffffff);
  FUN_15e0_930c(0,param_7,(int *)CONCAT13(uVar14,CONCAT12(uVar13,&local_34)));
  FUN_15e0_c0b6((int)local_2e,(int)((ulong)local_2e >> 0x10),local_32,
                (undefined4 *)(undefined4 *)*(undefined4 *)(iVar3 + -0x13e),
                (int)((ulong)*(undefined4 *)(iVar3 + -0x13e) >> 0x10));
  piVar8 = local_14;
  if ((local_a == 0) || (uStack_12 = param_2, piVar8 = param_1, *plVar4 == 0)) {
    if (*plVar4 != 0) {
      local_14 = piVar8;
      if (local_8 != 0) {
        local_c = 1;
        *local_142 = 0x5f;
        FUN_15e0_725e(CONCAT11((char)((uint)&local_34 >> 8),local_6._3_1_),
                      (int *)CONCAT22(unaff_SS,&local_34),(undefined2 *)*plVar4);
        piVar8 = local_14;
        if (*local_13e == 0) {
          *local_142 = 0x69;
          FUN_15e0_9020('\0',1,'\0',local_6._3_1_,(int *)CONCAT22(unaff_SS,&local_34),
                        (undefined2 *)*plVar4);
          piVar8 = local_14;
          if (*local_13e == 0) {
            *local_142 = 0x73;
            if (*(int *)(iVar3 + -0x140) < 0x4c7) {
              FUN_15e0_7ca2('\0',(int *)CONCAT22(unaff_SS,&local_34),*plVar4);
            }
            else {
              FUN_15e0_79c4((int)&local_34,unaff_SS,*plVar4,'\x01');
            }
            piVar8 = local_14;
            if (*local_13e == 0) {
              if (*(int *)(iVar3 + -0x140) < 0x4c6) {
                FUN_1488_0de0(local_2a,0x56574346,(undefined2 *)(undefined2 *)*plVar4,
                              (int)((ulong)*plVar4 >> 0x10));
              }
              *local_142 = 0x7d;
              uVar6 = FUN_1488_0c1e((undefined2 *)(undefined2 *)*plVar4,
                                    (int)((ulong)*plVar4 >> 0x10));
              *local_13e = uVar6;
              piVar8 = local_14;
            }
          }
        }
        goto LAB_15e0_a380;
      }
      *local_142 = 0x87;
      uVar6 = FUN_11c0_0084(&local_20,unaff_SS,param_3);
      *local_13e = uVar6;
      piVar8 = local_14;
      if (uVar6 != 0) goto LAB_15e0_a380;
      piVar10 = FUN_15d0_04ca(0,0x4d433935);
      uStack_12 = (uint)((ulong)piVar10 >> 0x10);
      param_1 = (int *)piVar10;
      uVar18 = (undefined1)((ulong)piVar10 >> 0x10);
      uVar19 = (undefined1)((ulong)piVar10 >> 0x18);
      uVar9 = (undefined2)local_20;
      uVar7 = (undefined2)((ulong)local_20 >> 0x10);
      piVar8 = param_1;
      uVar2 = FUN_15d0_1d3e(*plVar4);
      uVar6 = FUN_15c8_f082(uVar2,CONCAT22(uVar7,uVar9),CONCAT13(uVar19,CONCAT12(uVar18,piVar8)));
      *local_13e = uVar6;
      piVar8 = param_1;
      if (uVar6 != 0) goto LAB_15e0_a380;
      goto LAB_15e0_a232;
    }
    local_c = 0;
    uVar6 = FUN_11c0_0084(&local_1c,unaff_SS,param_3);
    *local_13e = uVar6;
    if (uVar6 != 0) goto LAB_15e0_a380;
    FUN_1398_020a(local_1c);
    FUN_11c0_002e((int)local_1c,(int)((ulong)local_1c >> 0x10));
    piVar10 = FUN_1488_0b56(CONCAT11(extraout_AH,local_6._3_1_),(uint *)0x4656,uVar9,param_3);
    uStack_12 = (uint)((ulong)piVar10 >> 0x10);
    param_1 = (int *)piVar10;
    piVar8 = param_1;
    if ((*local_13e != 0) || (uStack_12 == 0 && param_1 == (int *)0x0)) goto LAB_15e0_a380;
    uVar6 = FUN_15e0_944c(0,0,'\0',local_6._3_1_,(int *)CONCAT13(uVar14,CONCAT12(uVar13,&local_34)),
                          piVar10);
    *local_13e = uVar6;
    if (uVar6 != 0) goto LAB_15e0_a380;
  }
  else {
LAB_15e0_a232:
    local_c = 2;
    FUN_15e0_725e(CONCAT11((char)((uint)&local_34 >> 8),local_6._3_1_),
                  (int *)CONCAT22(unaff_SS,&local_34),(undefined2 *)*plVar4);
    *local_142 = 0x91;
    uVar6 = FUN_15c8_f8b6((int *)CONCAT22(uStack_12,param_1),*plVar4);
    *local_13e = uVar6;
    piVar8 = param_1;
    if (uVar6 != 0) goto LAB_15e0_a380;
    uVar2 = (undefined1)uStack_12;
    uVar18 = (undefined1)(uStack_12 >> 8);
    piVar17 = param_1;
    uVar12 = FUN_15d0_1d4e((undefined2 *)(undefined2 *)*plVar4,(int)((ulong)*plVar4 >> 0x10));
    FUN_15d0_1d72(uVar12,(undefined4 *)CONCAT13(uVar18,CONCAT12(uVar2,piVar17)));
    *local_142 = 0x9b;
    FUN_15e0_9020('\0',2,'\0',local_6._3_1_,(int *)CONCAT22(unaff_SS,&local_34),
                  (undefined2 *)CONCAT13((char)(uStack_12 >> 8),CONCAT12((char)uStack_12,param_1)));
    if (*local_13e != 0) goto LAB_15e0_a380;
    if (*(int *)(iVar3 + -0x140) < 0x4c7) {
      *local_142 = 0xa5;
      FUN_15e0_7ca2('\0',(int *)CONCAT22(unaff_SS,&local_34),
                    CONCAT13((char)(uStack_12 >> 8),CONCAT12((char)uStack_12,param_1)));
      uVar6 = *local_13e;
    }
    else {
      *local_142 = 0xaf;
      FUN_15e0_7784(local_a,'\0',(int)&local_34,unaff_SS,(int *)CONCAT22(uStack_12,param_1),
                    (undefined2 *)*plVar4);
      uVar6 = *local_13e;
    }
    if (uVar6 != 0) goto LAB_15e0_a380;
    if (*(int *)(iVar3 + -0x140) < 0x4c6) {
      FUN_1488_0de0(local_2a,0x56574346,(undefined2 *)(undefined2 *)*plVar4,
                    (int)((ulong)*plVar4 >> 0x10));
    }
    *local_142 = 0xc3;
    uVar6 = FUN_1488_0c1e(param_1,uStack_12);
    *local_13e = uVar6;
    if ((uVar6 != 0) || (local_a != 0)) goto LAB_15e0_a380;
    FUN_15d0_0c96(*plVar4);
    FUN_15d0_0590(*plVar4);
  }
  *(int **)plVar4 = param_1;
  *(uint *)(iVar3 + -0x146) = uStack_12;
  uStack_12 = 0;
  piVar8 = (int *)0x0;
LAB_15e0_a380:
  if (*plVar4 == 0) {
    local_6 = (int *)CONCAT22(uStack_12,piVar8);
  }
  else {
    local_6 = (int *)*plVar4;
  }
  FUN_1510_02d0(CONCAT13((char)((uint)local_c >> 8),CONCAT12((char)local_c,*local_13e)),local_6,
                *(long *)(iVar3 + -0x144));
  if (*local_13e == 0) {
    FUN_15e0_78d6((int)&local_34,unaff_SS);
    FUN_1068_03a2(1,(long *)(*(int *)(local_34 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) *
                             0x168 + *DAT_1628_0bea + -0x22),((int *)DAT_1628_0bea)[1]);
    FUN_1068_03a2(1,(long *)(*(int *)(local_34 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) *
                             0x168 + *DAT_1628_0bea + -0x1e),((int *)DAT_1628_0bea)[1]);
    FUN_11a8_04a8((byte *)CONCAT22(unaff_SS,local_13a),(long *)param_3,uVar15);
    puVar11 = FUN_15d0_959c((byte *)CONCAT13(uVar14,CONCAT12(uVar13,local_13a)));
    iVar5 = *(int *)(local_34 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168;
    uVar9 = (undefined2)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10);
    iVar3 = (int)*(undefined4 *)DAT_1628_0bea;
    *(undefined2 *)(iVar3 + iVar5 + -0x22) = (uint *)puVar11;
    *(undefined2 *)(iVar3 + iVar5 + -0x20) = (int)((ulong)puVar11 >> 0x10);
    puVar11 = FUN_15d0_959c((byte *)CONCAT13(uVar14,CONCAT12(uVar13,local_13a)));
    iVar5 = *(int *)(local_34 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168;
    uVar9 = (undefined2)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10);
    iVar3 = (int)*(undefined4 *)DAT_1628_0bea;
    *(undefined2 *)(iVar3 + iVar5 + -0x1e) = (uint *)puVar11;
    *(undefined2 *)(iVar3 + iVar5 + -0x1c) = (int)((ulong)puVar11 >> 0x10);
    *(undefined2 *)
     ((int)*(undefined4 *)DAT_1628_0bea +
      *(int *)(local_34 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168 + 0x10) = 2;
    *(undefined2 *)
     ((int)*(undefined4 *)DAT_1628_0bea +
      *(int *)(local_34 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168 + -0x140) = 0x4c7;
  }
  else {
    if (*plVar4 == 0) {
      local_6 = (int *)CONCAT22(uStack_12,piVar8);
    }
    else {
      local_6 = (int *)*plVar4;
    }
    FUN_15e0_749a((int)&local_34,unaff_SS,local_6);
    if ((uStack_12 != 0 || piVar8 != (int *)0x0) && (local_a == 0)) {
      local_20 = FUN_15d0_1dd0(CONCAT13((char)(uStack_12 >> 8),CONCAT12((char)uStack_12,piVar8)));
      if (local_8 == 0) {
        FUN_1398_020a(local_20);
      }
      else {
        FUN_1398_0120(0,0,local_20);
      }
      FUN_15d0_0c96(CONCAT13((char)(uStack_12 >> 8),CONCAT12((char)uStack_12,piVar8)));
      FUN_15d0_0590(CONCAT13((char)(uStack_12 >> 8),CONCAT12((char)uStack_12,piVar8)));
    }
  }
  DAT_1628_267c = *local_13e;
  *local_13e = 0;
  uVar12 = FUN_1170_0030(local_10);
  *(undefined1 *)0x83ae = 0;
  return CONCAT22((int)((ulong)uVar12 >> 0x10),
                  (int)CONCAT31((int3)((ulong)uVar12 >> 8),DAT_1628_267c == 0));
}


