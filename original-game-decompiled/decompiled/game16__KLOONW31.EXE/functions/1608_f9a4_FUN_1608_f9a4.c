
/* ==== FUN_1608_f9a4 @ 1608:f9a4 ==== 
 * signature: uint __stdcall16far FUN_1608_f9a4(long param_1, undefined4 * param_2, ulong * param_3, int param_4, int param_5, int param_6)
 * body: 1608:f9a4-1608:f9d8;1608:f9da-1608:fa1e;1608:fa20-1608:fa46;1608:fa48-1608:faa0;1608:faa2-1608:fb30;1608:fb32-1608:fb5a;1608:fb5c-1608:fb9e;1608:fba0-1608:fbd2;1608:fbd4-1608:fc62;1608:fc64-1608:fc98;1608:fc9a-1608:feb6
 */

uint __stdcall16far
FUN_1608_f9a4(long param_1,undefined4 *param_2,ulong *param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  char cVar11;
  char cVar12;
  undefined1 uVar13;
  char cVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined2 local_20 [4];
  uint local_18;
  int local_16;
  int local_14;
  long local_12;
  ulong local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar6 = (undefined2)(*(ulong *)CONCAT22(param_4,param_3) >> 0x10);
  iVar4 = (int)*(ulong *)CONCAT22(param_4,param_3);
  iVar5 = *(int *)(iVar4 + 0x20);
  iVar4 = *(int *)(iVar4 + 0x22);
  local_6 = CONCAT22(iVar4,iVar5);
  if ((param_5 == 0x1e) && (*(char *)0x7955 != '\0')) {
    param_6 = 0x73;
  }
  else if ((param_5 == 0x1f) && (*(char *)0x7955 != '\0')) {
    param_6 = 0x77;
  }
  if (param_6 == 0x73) {
    if (*(char *)0x7955 == '\0') {
      iVar5 = FUN_1608_f72e((int *)CONCAT22(param_4,param_3),iVar5);
      if (*(int *)((int)*(ulong *)CONCAT22(param_4,param_3) + 0x5e) <= iVar5) {
        iVar5 = *(int *)((int)*(ulong *)CONCAT22(param_4,param_3) + 0x5e) + -1;
      }
      local_6 = CONCAT22(local_6._2_2_,
                         *(undefined2 *)
                          ((int)*(ulong *)CONCAT22(param_4,param_3) + 0x60 + iVar5 * 2));
    }
    else {
      FUN_1608_f862(param_1,param_2,param_3,param_4,0);
      local_6 = local_6 & 0xffff0000;
    }
    uVar1 = local_6._2_2_;
    uVar2 = (uint)local_6;
    if (*(char *)0x7957 == '\0') {
      uVar1 = (uint)local_6;
    }
LAB_1608_fb90:
    uVar1 = FUN_15d0_ac4a((ulong *)CONCAT22(param_4,param_3),(long)(int)uVar1,
                          CONCAT13((int)uVar2 >> 0xf,(int3)(int)uVar2));
    uVar3 = (ulong)uVar1;
    goto LAB_1608_feaf;
  }
  if (param_6 == 0x74) {
    cVar12 = '\0';
LAB_1608_fba2:
    uVar1 = FUN_1608_f90c(param_1,param_2,(ulong *)CONCAT22(param_4,param_3),cVar12);
    uVar3 = (ulong)uVar1;
    goto LAB_1608_feaf;
  }
  uVar13 = (undefined1)((uint)param_4 >> 8);
  if (param_6 == 0x75) {
    uVar6 = (undefined2)(*(ulong *)CONCAT22(param_4,param_3) >> 0x10);
    iVar5 = (int)*(ulong *)CONCAT22(param_4,param_3);
    uVar1 = *(uint *)(iVar5 + 0x22);
    if (*(uint *)(iVar5 + 0x20) == uVar1) {
      uVar6 = (undefined2)(*(ulong *)CONCAT22(param_4,param_3) >> 0x10);
      iVar5 = (int)*(ulong *)CONCAT22(param_4,param_3);
      uVar2 = *(uint *)(iVar5 + 0x20);
      uVar1 = *(uint *)(iVar5 + 0x3c);
      if ((int)uVar1 <= (int)uVar2) goto LAB_1608_fac4;
      uVar7 = FUN_10a8_036e(uVar2,param_3,param_4);
      *(undefined2 *)((int)*(ulong *)CONCAT22(param_4,param_3) + 0x22) = (int)uVar7;
      uVar6 = (undefined2)(*(ulong *)CONCAT22(param_4,param_3) >> 0x10);
      iVar5 = (int)*(ulong *)CONCAT22(param_4,param_3);
      uVar1 = *(uint *)(iVar5 + 0x22);
      *(uint *)(iVar5 + 0x20) = uVar1;
    }
    param_5 = 8;
  }
  else {
    if (param_6 == 0x77) {
      if (*(char *)0x7955 == '\0') {
        iVar5 = FUN_1608_f72e((int *)CONCAT22(param_4,param_3),iVar4);
        if (iVar5 + 1 < *(int *)((int)*(ulong *)CONCAT22(param_4,param_3) + 0x5e)) {
          uVar1 = FUN_10a8_02e8(*(uint *)(iVar5 * 2 + (int)*(ulong *)CONCAT22(param_4,param_3) +
                                         0x62),
                                (undefined4 *)CONCAT13(uVar13,CONCAT12((char)param_4,param_3)));
        }
        else {
          uVar1 = *(uint *)((int)*(ulong *)CONCAT22(param_4,param_3) + 0x3c);
        }
      }
      else {
        iVar5 = FUN_1608_f6ee(param_3,param_4);
        cVar12 = (char)(iVar5 >> 0xf);
        FUN_1608_f862(param_1,param_2,param_3,param_4,CONCAT13(cVar12,CONCAT12(cVar12,iVar5)));
        uVar6 = (undefined2)(*(ulong *)CONCAT22(param_4,param_3) >> 0x10);
        iVar5 = (int)*(ulong *)CONCAT22(param_4,param_3);
        uVar1 = *(uint *)(iVar5 + *(int *)(iVar5 + 0x5e) * 2 + 0x60);
      }
      local_6 = CONCAT22(uVar1,(uint)local_6);
      uVar2 = (uint)local_6;
      if (*(char *)0x7957 == '\0') {
        uVar2 = uVar1;
      }
      goto LAB_1608_fb90;
    }
    uVar1 = param_6 - 0x79;
    if (uVar1 == 0) {
      cVar12 = '\x01';
      goto LAB_1608_fba2;
    }
  }
  if (*(char *)0x7955 != '\0') {
LAB_1608_fac4:
    return uVar1 & 0xff00;
  }
  if ((((param_5 == 0x1c) || (param_5 == 0x1d)) || (param_5 == 0x1e)) || (param_5 == 0x1f)) {
    local_6 = CONCAT13(1,(undefined3)local_6);
  }
  else {
    local_6 = local_6 & 0xffffff;
  }
  if ((local_6._3_1_ == '\0') && (param_5 != 8)) {
    uVar6 = (undefined2)(*param_3 >> 0x10);
    iVar5 = (int)*param_3;
    uVar1 = (*(int *)(iVar5 + 0x20) - *(int *)(iVar5 + 0x22)) + *(int *)(iVar5 + 0x3c) + 1;
    if (0x7ffe < (int)uVar1) goto LAB_1608_fac4;
  }
  local_14 = *(int *)*param_3;
  uVar1 = FUN_1608_f6ee(param_3,param_4);
  local_16 = (int)uVar1 >> 0xf;
  if (param_5 == 9) goto LAB_1608_fac4;
  uVar16 = (undefined1)((uint)param_5 >> 8);
  local_18 = uVar1;
  if (local_6._3_1_ == '\0') {
    if ((0x40 < param_6) && (param_5 != 8)) {
      uVar13 = (undefined1)param_6;
      uVar15 = (undefined1)((uint)param_6 >> 8);
      puVar8 = FUN_15e0_df76(local_20,unaff_SS,0,(uint)*(byte *)0x7955,0,0);
      iVar5 = FUN_15e8_45cc(puVar8,CONCAT11(uVar15,uVar13));
      uVar1 = 0;
      if (iVar5 == 0) goto LAB_1608_fac4;
    }
LAB_1608_fe0f:
    FUN_15d0_ac28(param_3,CONCAT13(uVar16,CONCAT12((char)param_5,param_4)));
  }
  else {
    uVar6 = (undefined2)(*param_3 >> 0x10);
    iVar5 = (int)*param_3;
    uVar1 = *(uint *)(iVar5 + 0x20);
    local_a = (long)(int)uVar1;
    uVar2 = *(uint *)(iVar5 + 0x22);
    iVar5 = (int)uVar2 >> 0xf;
    local_e = (ulong)(int)uVar2;
    if ((0x1b < param_5) && (!SBORROW2(param_5,0x1c))) {
      cVar11 = (char)((int)uVar1 >> 0xf);
      cVar12 = (char)((int)uVar2 >> 0xf);
      if (param_5 == 0x1d || param_5 + -0x1c < 1) {
        if (*(char *)0x7957 == '\0') {
          uVar6 = (undefined2)(*param_3 >> 0x10);
          iVar4 = (int)*param_3;
          if (*(int *)(iVar4 + 0x20) == *(int *)(iVar4 + 0x22)) goto LAB_1608_fe0f;
          uVar9 = uVar2;
          cVar14 = cVar12;
          if (param_5 == 0x1c) {
            uVar2 = uVar1;
            iVar5 = (int)uVar1 >> 0xf;
            uVar9 = uVar1;
            cVar12 = cVar11;
            cVar14 = cVar11;
          }
        }
        else {
          local_6 = CONCAT22(uVar1,uVar2);
          if ((param_5 == 0x1c) && (0 < (int)uVar1)) {
            uVar1 = FUN_10a8_02e8(uVar1,(undefined4 *)
                                        CONCAT13(uVar13,CONCAT12((char)param_4,param_3)));
            local_6 = CONCAT22(uVar1,(uint)local_6);
          }
          else if (param_5 == 0x1d) {
            uVar7 = FUN_10a8_036e(uVar2,param_3,param_4);
            local_6 = CONCAT22(local_6._2_2_,(int)uVar7);
          }
          cVar12 = (char)((int)local_6._2_2_ >> 0xf);
          iVar5 = (int)(uint)local_6 >> 0xf;
          uVar2 = (uint)local_6;
          uVar9 = local_6._2_2_;
          cVar14 = cVar12;
        }
LAB_1608_fc8d:
        FUN_15d0_ac4a((ulong *)CONCAT22(param_4,param_3),CONCAT22(iVar5,uVar2),
                      CONCAT13(cVar14,CONCAT12(cVar12,uVar9)));
      }
      else if ((0 < param_5 + -0x1d) && (param_5 + -0x1e < 2)) {
        uVar6 = (undefined2)(*param_3 >> 0x10);
        iVar4 = (int)*param_3;
        if ((*(int *)(iVar4 + 0x20) == *(int *)(iVar4 + 0x22)) || (*(char *)0x7957 != '\0')) {
          if (((param_5 == 0x1f) &&
              (uVar6 = (undefined2)(*param_3 >> 0x10), iVar5 = (int)*param_3,
              *(int *)(iVar5 + 0x20) != *(int *)(iVar5 + 0x22))) && (*(char *)0x7957 != '\0')) {
            FUN_15d0_ac4a((ulong *)CONCAT22(param_4,param_3),(long)(int)uVar2,
                          CONCAT13(cVar12,CONCAT12(cVar12,uVar2)));
          }
          FUN_15d0_ac28(param_3,CONCAT13(uVar16,CONCAT12((char)param_5,param_4)));
        }
        else {
          if (param_5 == 0x1e) {
            iVar5 = (int)uVar1 >> 0xf;
            uVar2 = uVar1;
            cVar12 = cVar11;
          }
          FUN_15d0_ac4a((ulong *)CONCAT22(param_4,param_3),CONCAT22(iVar5,uVar2),
                        CONCAT13(cVar12,CONCAT12(cVar12,uVar2)));
        }
        if (*(char *)0x7957 != '\0') {
          uVar6 = (undefined2)(*param_3 >> 0x10);
          iVar5 = (int)*param_3;
          uVar1 = *(uint *)(iVar5 + 0x20);
          local_12 = (long)(int)uVar1;
          local_6 = (ulong)*(int *)(iVar5 + 0x22);
          if ((local_a._2_2_ <= (int)uVar1 >> 0xf) &&
             ((local_a._2_2_ < (int)uVar1 >> 0xf || ((uint)local_a < uVar1)))) {
            local_12 = local_a;
          }
          if ((long)local_6 < (long)local_e) {
            local_6 = local_e;
          }
          uVar2 = (uint)local_6;
          iVar5 = (int)(local_6 >> 0x10);
          uVar9 = (uint)local_12;
          cVar12 = (char)((ulong)local_12 >> 0x10);
          cVar14 = (char)((ulong)local_12 >> 0x18);
          goto LAB_1608_fc8d;
        }
      }
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar3 = (ulong)(param_1._2_2_ | (uint)param_1);
    if ((param_1._2_2_ | (uint)param_1) == 0) goto LAB_1608_feaf;
  }
  puVar10 = (undefined4 *)param_2;
  uVar13 = (undefined1)((ulong)param_2 >> 0x10);
  uVar16 = (undefined1)((ulong)param_2 >> 0x18);
  uVar1 = (uint)((ulong)param_2 >> 0x10);
  if (**(int **)CONCAT22(param_4,param_3) != local_14) {
    iVar5 = FUN_1608_f794((long *)param_3,param_4,
                          *(int *)((int)*(ulong *)CONCAT22(param_4,param_3) + 8) + 2);
    local_6 = CONCAT22(iVar5,(uint)local_6);
    iVar5 = (uint)local_6;
    if (param_2 != (undefined4 *)0x0) {
      iVar5 = FUN_12f8_0ae0(puVar10,uVar1);
    }
    if (((-1 < (long)local_6) && (iVar5 != local_6._2_2_)) && (param_2 != (undefined4 *)0x0)) {
      FUN_12f8_0eca(local_6._2_2_,param_2);
    }
  }
  uVar2 = FUN_1608_f6ee(param_3,param_4);
  uVar3 = (ulong)uVar2;
  if (((uVar2 != local_18) || ((int)uVar2 >> 0xf != local_16)) &&
     (uVar1 = uVar1 | (uint)puVar10, uVar3 = (ulong)uVar1, uVar1 != 0)) {
    iVar5 = FUN_1608_f6ee(param_3,param_4);
    uVar1 = FUN_12f8_1126(iVar5,(undefined4 *)CONCAT13(uVar16,CONCAT12(uVar13,puVar10)));
    uVar3 = (ulong)uVar1;
  }
LAB_1608_feaf:
  return (uint)CONCAT31((int3)(uVar3 >> 8),1);
}


