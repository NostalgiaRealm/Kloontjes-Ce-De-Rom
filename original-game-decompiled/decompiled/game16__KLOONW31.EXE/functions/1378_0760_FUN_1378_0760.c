
/* ==== FUN_1378_0760 @ 1378:0760 ==== 
 * signature: undefined __stdcall16far FUN_1378_0760(int param_1, int param_2, ulong * param_3, int param_4)
 * body: 1378:0760-1378:0862;1378:0864-1378:09c6;1378:09c8-1378:0a4c;1378:0a4e-1378:0d32;1378:0d34-1378:0d4c
 */

void __stdcall16far FUN_1378_0760(int param_1,int param_2,ulong *param_3,int param_4)

{
  ulong *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  bool bVar12;
  undefined4 uVar13;
  char cVar14;
  char cVar15;
  undefined1 uVar16;
  byte bVar18;
  undefined1 uVar19;
  int local_30 [6];
  long *local_24;
  long *local_20;
  byte local_1c [2];
  uint local_1a;
  char local_17;
  undefined4 local_16;
  undefined4 local_12;
  uint local_e;
  int iStack_c;
  undefined4 local_a;
  undefined4 local_6;
  undefined1 uVar17;
  undefined1 uVar20;
  
  if (param_4 == 0 && param_3 == (ulong *)0x0) {
    return;
  }
  if (*param_3 == 0) {
    return;
  }
  if ((param_1 != 0) &&
     (uVar11 = (undefined2)(*param_3 >> 0x10), iVar9 = (int)*param_3,
     *(int *)(iVar9 + 0x20) == *(int *)(iVar9 + 0x22))) {
    return;
  }
  bVar8 = (byte)param_2;
  uVar16 = (undefined1)unaff_SS;
  uVar19 = (undefined1)((uint)unaff_SS >> 8);
  uVar17 = (undefined1)param_4;
  uVar20 = (undefined1)((uint)param_4 >> 8);
  if (*(int *)((int)*param_3 + 0x42) == 0) {
    if (param_2 == 0) {
      return;
    }
    if (*(long *)((int)*param_3 + 0x3e) == 0) {
      return;
    }
    piVar2 = (int *)*(undefined4 *)((int)*param_3 + 0x3e);
    if (((int *)piVar2)[1] == 0 && *piVar2 == 0) {
      return;
    }
    if (param_1 == 0) {
      FUN_1248_0b6e();
    }
    if ((((param_2 == 0x1c) || (param_2 == 0x1d)) || (param_2 == 0x1e)) || (param_2 == 0x1f)) {
      FUN_1378_23f4(bVar8,(ulong *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
      FUN_1378_2956((undefined4 *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
      return;
    }
    local_17 = param_2 == 8;
    uVar11 = (undefined2)(*param_3 >> 0x10);
    iVar10 = (int)*param_3;
    iVar9 = *(int *)(iVar10 + 0x20);
    if (*(int *)(iVar10 + 0x3c) < iVar9) {
      iVar9 = *(int *)(iVar10 + 0x3c);
    }
    local_6 = (ulong)iVar9;
    iVar6 = *(int *)(iVar10 + 0x22);
    if (*(int *)(iVar10 + 0x3c) < iVar6) {
      iVar6 = *(int *)(iVar10 + 0x3c);
    }
    local_12 = (long)iVar6;
    if ((DAT_1628_0634 != 0) &&
       (FUN_1160_1078(param_3,param_4,(int *)CONCAT22(unaff_SS,&local_a),
                      (int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,local_30),iVar9),
       DAT_1628_107c == 0)) {
      if (DAT_1628_0634 == 0) {
        iVar9 = 0;
      }
      else {
        bVar18 = bVar8;
        uVar5 = FUN_11e0_032c(local_30[0]);
        iVar9 = FUN_12e8_015c(uVar5,bVar18);
        local_a = (ulong *)CONCAT22(iVar9,(int)local_a);
      }
      if (iVar9 != 0) {
        DAT_1628_107c = param_2;
        return;
      }
    }
    local_e = (uint)local_12 - (uint)local_6;
    iStack_c = (local_12._2_2_ - local_6._2_2_) - (uint)((uint)local_12 < (uint)local_6);
    if (local_17 == '\0') {
      uVar11 = (undefined2)(*param_3 >> 0x10);
      iVar9 = (int)*param_3;
      local_1a = (uint)(*(int *)(iVar9 + 0x20) != *(int *)(iVar9 + 0x22));
      if (iStack_c == 0 && local_e == 0) {
        if (31999 < *(int *)((int)*param_3 + 0x3c)) {
          return;
        }
        uVar11 = (undefined2)(*param_3 >> 0x10);
        iVar9 = (int)*param_3;
        puVar1 = (ulong *)*(undefined4 *)(iVar9 + 0x3e);
        iVar9 = (2 - (uint)(DAT_1628_107c == 0)) + *(int *)(iVar9 + 0x3c);
        cVar15 = (char)(iVar9 >> 0xf);
        FUN_10c0_00f4(CONCAT13(cVar15,CONCAT12(cVar15,iVar9)),(ulong *)puVar1,
                      (int)((ulong)puVar1 >> 0x10));
      }
      uVar5 = 2 - (DAT_1628_107c == 0);
      bVar12 = local_e < uVar5;
      local_e = local_e - uVar5;
      iStack_c = (iStack_c - ((int)uVar5 >> 0xf)) - (uint)bVar12;
      local_6 = CONCAT22(local_6._2_2_ + ((int)uVar5 >> 0xf) + (uint)CARRY2((uint)local_6,uVar5),
                         (uint)local_6 + uVar5);
    }
    else {
      local_1a = 1;
      if (iStack_c == 0 && local_e == 0) {
        if ((long)local_6 < 1) {
          return;
        }
        if (DAT_1628_0634 == 0) {
          uVar5 = (uint)local_6 - 1;
          if ((int)uVar5 < 0) {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = FUN_10a8_02e8((uint)local_6,
                                (undefined4 *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
          local_a = (ulong *)CONCAT22(uVar5,(int)local_a);
        }
        local_e = (uint)local_6 - uVar5;
        iStack_c = (local_6._2_2_ - ((int)uVar5 >> 0xf)) - (uint)((uint)local_6 < uVar5);
        local_6 = (ulong)(int)uVar5;
      }
    }
    FUN_10a0_03e6(1,(int *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
    FUN_10a0_01d2((undefined1 *)0x0,1,(undefined4 *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
    FUN_1160_001c((long **)CONCAT22(unaff_SS,&local_24),
                  (undefined4 *)CONCAT13(uVar19,CONCAT12(uVar16,&local_20)),
                  (int *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
    FUN_10a8_0b44((undefined *)0x88a,0x1350,0,(long *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
    uVar11 = (undefined2)(*param_3 >> 0x10);
    iVar9 = (int)*param_3;
    puVar3 = (undefined4 *)*(undefined4 *)(iVar9 + 0x3e);
    local_a = (ulong *)*puVar3;
    uVar5 = *(uint *)((int)(undefined4 *)puVar3 + 2);
    FUN_1088_050a(*(int *)(iVar9 + 0x3c) - local_12,(undefined2 *)((int)local_a + (uint)local_6),
                  uVar5,(undefined2 *)((int)local_a + (uint)local_12),uVar5);
    lVar4 = local_6;
    local_16 = local_6;
    if (local_17 == '\0') {
      local_6 = local_6 + -1;
      *(byte *)((uint)local_6 + (int)local_a) = bVar8;
      if (DAT_1628_107c != 0) {
        local_6 = lVar4 + -2;
        *(undefined1 *)((uint)local_6 + (int)local_a) = (undefined1)DAT_1628_107c;
      }
    }
    piVar2 = (int *)((int)*param_3 + 0x3c);
    *piVar2 = *piVar2 - local_e;
    uVar11 = (undefined2)(*param_3 >> 0x10);
    iVar9 = (int)*param_3;
    uVar5 = *(uint *)(iVar9 + 0x3c);
    puVar1 = (ulong *)*(undefined4 *)(iVar9 + 0x3e);
    cVar15 = (char)((int)uVar5 >> 0xf);
    FUN_10c0_00f4(CONCAT13(cVar15,CONCAT12(cVar15,uVar5)),(ulong *)puVar1,
                  (int)((ulong)puVar1 >> 0x10));
    local_a = (ulong *)FUN_1090_053a(param_3,param_4);
    if (local_a != (ulong *)0x0) {
      if ((local_17 == '\0') && (local_1a == 0)) {
        uVar13 = *(undefined4 *)*(undefined4 *)((int)*local_a + 0x10);
        if (**(int **)*(undefined4 *)((int)uVar13 + 4) < 1) {
          FUN_1378_2a28(-local_e,-(iStack_c + (uint)(local_e != 0)),local_6,(int *)local_a);
        }
        else {
          FUN_1160_0812((int *)0x0,1,CONCAT22(-(iStack_c + (uint)(local_e != 0)),-local_e),1,local_6
                        ,local_a,(undefined4 *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
          uVar13 = *(undefined4 *)*(undefined4 *)((int)*local_a + 0x10);
          **(undefined2 **)*(undefined4 *)((int)uVar13 + 4) = 0;
        }
      }
      else {
        FUN_1160_0aa4(CONCAT22(iStack_c,local_e),local_12,local_6,local_a,
                      (undefined4 *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
      }
    }
    uVar7 = 2 - (DAT_1628_107c == 0);
    iVar9 = (local_16._2_2_ - ((int)uVar7 >> 0xf)) - (uint)((uint)local_16 < uVar7);
    local_6 = CONCAT22(iVar9,(uint)local_16 - uVar7);
    if (iVar9 < 0) {
      local_6 = 0;
    }
    FUN_1378_238a(-local_e,-(iStack_c + (uint)(local_e != 0)),(int)local_12,
                  (int)((ulong)local_12 >> 0x10),(int)local_6,(int)(local_6 >> 0x10),
                  (undefined2 *)local_20);
    if ((local_12._2_2_ <= (int)uVar5 >> 0xf) &&
       ((local_12._2_2_ < (int)uVar5 >> 0xf || ((uint)local_12 < uVar5)))) {
      if (DAT_1628_0634 == 0) {
        uVar5 = *(uint *)((int)*param_3 + 0x3c);
        uVar7 = (uint)local_12 + 1;
        if ((int)uVar5 <= (int)((uint)local_12 + 1)) goto LAB_1378_0c8e;
      }
      else {
        uVar13 = FUN_10a8_036e((uint)local_12,param_3,param_4);
        uVar7 = (uint)uVar13;
      }
      uVar5 = uVar7;
    }
LAB_1378_0c8e:
    local_a = (ulong *)(long)(int)uVar5;
    FUN_10a8_03c8(1,local_1a,(long)(int)uVar5,local_6,local_24,local_20,
                  (ulong *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
    DAT_1628_107c = 0;
    FUN_1158_07fa((long *)CONCAT13(uVar19,CONCAT12(uVar16,&local_24)),(long *)&local_20,unaff_SS);
    *(undefined2 *)((int)*param_3 + 0x38) = 0;
    *(undefined4 *)((int)*param_3 + 0x34) = 0;
    *(undefined2 *)((int)*param_3 + 0x20) = (uint)local_16;
    *(undefined2 *)((int)*param_3 + 0x22) = (uint)local_16;
    FUN_10a8_01c2((ulong *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
    FUN_10a8_0b44((undefined *)0x88a,0x1350,1,(long *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
    FUN_10a0_01d2((undefined1 *)0x0,0,(undefined4 *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
    FUN_10a0_03e6(0,(int *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
    return;
  }
  local_1c[1] = 0;
  local_1c[0] = bVar8;
  if ((param_2 != 8) && (param_2 != 0x7f)) {
    FUN_1378_145c(param_3,param_4,1,(byte *)CONCAT13(uVar19,CONCAT12(uVar16,local_1c)));
    return;
  }
  uVar11 = (undefined2)(*param_3 >> 0x10);
  iVar9 = (int)*param_3;
  if (*(int *)(iVar9 + 0x20) == *(int *)(iVar9 + 0x22)) {
    if ((param_2 == 8) && (*(int *)((int)*param_3 + 0x20) != 0)) {
      if (DAT_1628_0634 == 0) {
        uVar5 = *(int *)((int)*param_3 + 0x20) - 1;
        if ((int)uVar5 < 0) {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = FUN_10a8_02e8(*(uint *)((int)*param_3 + 0x20),
                              (undefined4 *)CONCAT13(uVar20,CONCAT12(uVar17,param_3)));
      }
      cVar15 = (char)((int)uVar5 >> 0xf);
      iVar9 = *(int *)((int)*param_3 + 0x20);
    }
    else {
      if ((param_2 != 0x7f) ||
         (uVar11 = (undefined2)(*param_3 >> 0x10), iVar9 = (int)*param_3,
         *(int *)(iVar9 + 0x3c) <= *(int *)(iVar9 + 0x22))) goto LAB_1378_0895;
      if (DAT_1628_0634 == 0) {
        uVar11 = (undefined2)(*param_3 >> 0x10);
        iVar10 = (int)*param_3;
        iVar9 = *(int *)(iVar10 + 0x20) + 1;
        if (*(int *)(iVar10 + 0x3c) < iVar9) {
          iVar9 = *(int *)(iVar10 + 0x3c);
        }
      }
      else {
        uVar13 = FUN_10a8_036e(*(uint *)((int)*param_3 + 0x20),param_3,param_4);
        iVar9 = (int)uVar13;
      }
      uVar5 = *(uint *)((int)*param_3 + 0x20);
      cVar15 = (char)((int)uVar5 >> 0xf);
    }
    cVar14 = (char)(iVar9 >> 0xf);
    FUN_10a8_0038(param_3,param_4,CONCAT13(cVar14,CONCAT12(cVar14,iVar9)),
                  CONCAT13(cVar15,CONCAT12(cVar15,uVar5)));
  }
LAB_1378_0895:
  uVar11 = (undefined2)(*param_3 >> 0x10);
  iVar9 = (int)*param_3;
  if (*(int *)(iVar9 + 0x20) == *(int *)(iVar9 + 0x22)) {
    return;
  }
  FUN_1378_0d6a(param_3,param_4);
  return;
}


