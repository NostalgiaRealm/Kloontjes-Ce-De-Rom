
/* ==== FUN_15d8_b4fc @ 15d8:b4fc ==== 
 * signature: undefined __stdcall16far FUN_15d8_b4fc(long * param_1, undefined4 param_2, int param_3)
 * body: 15d8:b4fc-15d8:b568;15d8:b580-15d8:b5e0;15d8:b5e2-15d8:b5ee;15d8:b5f0-15d8:b65e;15d8:b660-15d8:b71b;15d8:b72e-15d8:b792;15d8:b794-15d8:b8ae
 */

void __stdcall16far FUN_15d8_b4fc(long *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  int iVar6;
  undefined2 uVar7;
  long *plVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined2 unaff_SS;
  bool bVar17;
  int *piVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  long **pplVar22;
  undefined2 uVar23;
  long local_6a [2];
  undefined4 local_62;
  undefined4 local_5e;
  char local_5a [32];
  long local_3a;
  long local_36;
  long local_32;
  long local_2e [2];
  long local_26;
  undefined4 local_22;
  long local_1e;
  char local_19;
  undefined4 local_18;
  int local_14;
  int local_10;
  long *local_e;
  long local_a;
  
  if (((undefined4 *)DAT_1628_03e0 == (undefined4 *)0x0) && (DAT_1628_03e0._2_2_ == 0)) {
    return;
  }
  piVar18 = (int *)FUN_15d8_ac2a(param_3);
  uVar10 = (uint)((ulong)piVar18 >> 0x10);
  piVar13 = (int *)piVar18;
  local_18 = (int *)CONCAT22(uVar10,(int *)local_18);
  uVar10 = uVar10 | (uint)piVar13;
  if (uVar10 == 0) {
    return;
  }
  uVar23 = 0;
  uVar21 = 0x3c;
  uVar20 = 0;
  uVar19 = 1000;
  uVar7 = FUN_1010_03a0();
  plVar5 = param_1;
  local_a = (long)(((qword)CONCAT22(uVar10,uVar7) * (qword)CONCAT22(uVar20,uVar19) & 0xffffffff) /
                  (qword)CONCAT22(uVar23,uVar21));
  plVar4 = (long *)param_1;
  uVar19 = param_1._2_2_;
  plVar8 = (long *)0x0;
  uVar7 = 0;
  switch(param_3) {
  case 2:
    local_3a = (long)*(int *)((int)DAT_1628_2592 + 0x804);
    local_36 = (long)(int)*param_1;
    local_32 = (long)*(int *)((int)(long *)param_1 + 2);
    uVar7 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar11 = (int)*DAT_1628_03e0;
    uVar3 = *(undefined4 *)(iVar11 + 0x44);
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar11 + 0x44) + 0x10);
    (*(code *)*puVar2)((uint *)&UINT_1628_15d8,(int)uVar3,(int)((ulong)uVar3 >> 0x10),&local_3a);
    uVar7 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar11 = (int)*DAT_1628_03e0;
    plVar8 = (long *)*(int *)(iVar11 + 0x40);
    uVar7 = *(undefined2 *)(iVar11 + 0x42);
    break;
  case 6:
    plVar8 = local_2e;
    uVar7 = unaff_SS;
    break;
  case 7:
    pplVar22 = &param_1;
    goto LAB_15d8_b66c;
  case 8:
    plVar8 = &local_1e;
    uVar7 = unaff_SS;
    break;
  case 9:
    if ((int)*param_1 < 0) {
      FUN_15e0_4462(local_6a,unaff_SS,-(int)*param_1);
    }
    else {
      FUN_15e0_43ee(local_6a,unaff_SS,(int)*param_1);
    }
    local_62 = *(undefined4 *)((int)plVar4 + 2);
    FUN_1008_060e((char *)CONCAT22(unaff_SS,local_5a),(char *)*(undefined4 *)((int)plVar4 + 6),0x20)
    ;
    local_5e = 0;
    local_e = local_6a;
    local_14 = (int)*plVar5;
    plVar8 = local_e;
    uVar7 = unaff_SS;
    break;
  case 10:
    plVar8 = (long *)param_1;
    uVar7 = param_1._2_2_;
    break;
  case 0xb:
  case 0xc:
    pplVar22 = (long **)(long *)param_1;
LAB_15d8_b66c:
    uVar7 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar11 = (int)*DAT_1628_03e0;
    uVar3 = *(undefined4 *)(iVar11 + 0x3c);
    puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar11 + 0x3c) + 0x10);
    (*(code *)*puVar2)((uint *)&UINT_1628_15d8,(int)uVar3,(int)((ulong)uVar3 >> 0x10),pplVar22);
    uVar19 = (undefined2)((ulong)*DAT_1628_03e0 >> 0x10);
    iVar11 = (int)*DAT_1628_03e0;
    uVar7 = *(undefined2 *)(iVar11 + 0x3a);
    plVar8 = (long *)*(int *)(iVar11 + 0x38);
  }
  iVar6 = param_3;
  local_22 = *(undefined4 *)((int)*(undefined4 *)piVar13 + 0x14);
  uVar19 = (undefined2)((ulong)*(undefined4 *)piVar13 >> 0x10);
  iVar11 = (int)*(undefined4 *)piVar13;
  *(int *)(iVar11 + 0x14) = (int)&local_26;
  *(undefined2 *)(iVar11 + 0x16) = unaff_SS;
  local_26 = 0;
  uVar19 = (undefined2)((ulong)*(undefined4 *)piVar13 >> 0x10);
  iVar12 = (int)*(undefined4 *)piVar13;
  iVar11 = *(int *)(iVar12 + 10);
  if ((-1 < iVar11) && ((0 < iVar11 || (*(int *)(iVar12 + 8) != 0)))) {
    local_18 = (int *)CONCAT22(local_18._2_2_,piVar13);
    local_e = plVar8;
    do {
      local_19 = '\x01';
      iVar12 = (int)local_26 * 0x16 + *local_18;
      iVar11 = ((int *)local_18)[1];
      plVar8 = (long *)(iVar12 + 0x18);
      local_10 = iVar11;
      if (*plVar8 != 0) {
        puVar1 = (uint *)&UINT_1628_15d8;
        puVar14 = (uint *)&UINT_1628_15d8;
        puVar16 = puVar1;
        puVar15 = puVar14;
        switch(iVar6) {
        case 2:
          puVar16 = puVar14;
          if (0 < *(long *)(iVar12 + 0x22)) {
            if (((*(long *)(iVar12 + 0x22) == (long)*(int *)((int)DAT_1628_2592 + 0x804)) &&
                (*(long *)(iVar12 + 0x26) == (long)(int)*param_1)) &&
               (*(int *)((int)(long *)param_1 + 2) == *(int *)(iVar12 + 0x2a))) {
              bVar17 = *(int *)((int)(long *)param_1 + 2) >> 0xf == *(int *)(iVar12 + 0x2c);
              goto LAB_15d8_b78f;
            }
LAB_15d8_b808:
            local_19 = '\0';
            puVar16 = puVar15;
          }
          break;
        case 6:
          FUN_14e0_04a4((long *)CONCAT22(unaff_SS,local_2e),(int *)param_1);
          puVar16 = (uint *)&DAT_1628_14e0;
          break;
        case 7:
          puVar16 = puVar14;
          if (0 < *(long *)(iVar12 + 0x22)) {
            if ((long *)*(int *)(iVar12 + 0x22) == (long *)param_1) {
              bVar17 = *(int *)(iVar12 + 0x24) == param_1._2_2_;
              goto LAB_15d8_b78f;
            }
            goto LAB_15d8_b808;
          }
          break;
        case 8:
          puVar15 = puVar1;
          if ((ulong)(local_a - *(long *)(iVar12 + 0x26)) < *(ulong *)(iVar12 + 0x22))
          goto LAB_15d8_b808;
          local_1e = local_a - *(long *)(iVar12 + 0x26);
          *(long *)(iVar12 + 0x26) = local_a;
          puVar16 = puVar14;
          break;
        case 9:
          if (*(int *)(iVar12 + 0x22) != 0) {
            bVar17 = *(int *)(iVar12 + 0x22) == local_14;
LAB_15d8_b78f:
            puVar16 = puVar14;
            puVar15 = puVar1;
            if (!bVar17) goto LAB_15d8_b808;
          }
          break;
        case 10:
          iVar9 = FUN_1580_0000();
          puVar16 = (uint *)&UINT_1628_1580;
          puVar15 = (uint *)&UINT_1628_1580;
          if (iVar11 == 0 && iVar9 == 0) goto LAB_15d8_b808;
        }
        if (local_19 != '\0') {
          if (*(char *)(iVar12 + 0x1c) == '\0') {
            puVar2 = (undefined2 *)((int)*(undefined4 *)*plVar8 + 0xc);
            (*(code *)*puVar2)(puVar16,*plVar8,(int)param_2,(int)((ulong)param_2 >> 0x10),local_e,
                               uVar7,(int)*(undefined4 *)(iVar12 + 0x1e),
                               (int)((ulong)*(undefined4 *)(iVar12 + 0x1e) >> 0x10));
          }
          else {
            puVar2 = (undefined2 *)((int)*(undefined4 *)*plVar8 + 0xc);
            (*(code *)*puVar2)();
          }
        }
        if (iVar6 == 6) {
          FUN_14e0_005c((long *)CONCAT22(unaff_SS,local_2e));
        }
      }
      local_26 = local_26 + 1;
    } while (local_26 < *(long *)((int)*(undefined4 *)local_18 + 8));
    piVar13 = (int *)local_18;
  }
  uVar7 = (undefined2)((ulong)*(undefined4 *)piVar13 >> 0x10);
  iVar11 = (int)*(undefined4 *)piVar13;
  uVar3 = *(undefined4 *)(iVar11 + 0x14);
  *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)((int)uVar3 + 4);
  if (param_3 == 9) {
    FUN_14e0_005c((long *)CONCAT22(unaff_SS,local_6a));
  }
  return;
}


