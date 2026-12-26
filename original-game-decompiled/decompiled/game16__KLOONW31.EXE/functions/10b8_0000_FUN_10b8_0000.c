
/* ==== FUN_10b8_0000 @ 10b8:0000 ==== 
 * signature: uint * __stdcall16far FUN_10b8_0000(int * param_1)
 * body: 10b8:0000-10b8:0026;10b8:0086-10b8:00b2;10b8:00b4-10b8:00fa;10b8:00fc-10b8:010a;10b8:010c-10b8:0154;10b8:0156-10b8:026c;10b8:026e-10b8:0284;10b8:0286-10b8:02d4;10b8:02d6-10b8:0302;10b8:0304-10b8:052e;10b8:0530-10b8:056c;10b8:056e-10b8:066f
 */

uint * __stdcall16far FUN_10b8_0000(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  ulong uVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint *puVar18;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_5c;
  undefined4 local_54 [6];
  undefined2 local_3c [20];
  uint *local_14;
  undefined4 local_10;
  uint *puStack_c;
  uint uStack_a;
  char cStack_8;
  char cStack_7;
  undefined4 *local_6;
  
                    /* Segment:    24
                       Offset:     000f7c00
                       Length:     12a6
                       Min Alloc:  12a7
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  puVar8 = (undefined4 *)*param_1;
  iVar12 = ((int *)param_1)[1];
  if (0x2e < (uint)((int *)param_1)[4]) {
switchD_10b8_0022_caseD_5:
    piVar6 = FUN_1050_1856(param_1);
    local_14 = (uint *)ZEXT24(piVar6);
    goto LAB_10b8_066a;
  }
  local_14 = (uint *)((ulong)param_1 & 0xffff);
  switch(((int *)param_1)[4]) {
  case 0:
    lVar4 = *(long *)((int *)param_1 + 0xb);
    uStack_a = (uint)lVar4;
    cStack_8 = (char)((ulong)lVar4 >> 0x10);
    cStack_7 = (char)((ulong)lVar4 >> 0x18);
    if (lVar4 < 0xf) {
      if (((int)((ulong)lVar4 >> 0x10) < 1) && ((lVar4 < 0 || (uStack_a < 0xe)))) {
        FUN_15c8_1fe6(*(undefined4 *)param_1);
      }
    }
    else {
      uStack_a = 0xe;
      cStack_8 = 0;
      cStack_7 = 0;
    }
    uVar7 = FUN_1078_0606(CONCAT13(cStack_7,CONCAT12(cStack_8,uStack_a)),
                          (undefined2 *)CONCAT22(iVar12,puVar8 + 6),*(long **)((int *)param_1 + 5));
    *(uint *)0x4656 = uVar7;
    uVar7 = FUN_15c8_2018((int)puVar8,iVar12);
    local_14 = (uint *)(ulong)uVar7;
    break;
  case 1:
    ((int *)param_1 + 0xd)[0] = 0xe;
    ((int *)param_1 + 0xd)[1] = 0;
    break;
  case 2:
    puVar13 = local_54;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      puVar2 = puVar13;
      puVar13 = puVar13 + 1;
      puVar1 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar2 = *puVar1;
    }
    _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_54);
    FUN_15c8_2018((int)local_54,unaff_SS);
    uVar7 = FUN_1410_03d0(0xe,(undefined2 *)CONCAT22(unaff_SS,local_3c),
                          *(long **)((int *)param_1 + 5));
    local_14 = (uint *)(ulong)uVar7;
    *(uint *)0x4656 = uVar7;
    break;
  case 3:
    plVar3 = (long *)((int *)param_1)[5];
    iVar10 = ((int *)param_1)[6];
    cStack_8 = (char)iVar10;
    cStack_7 = (char)((uint)iVar10 >> 8);
    uVar7 = FUN_15c8_177e(2,(long *)CONCAT22(iVar10,plVar3),(undefined4 *)(int *)param_1,
                          param_1._2_2_);
    local_14 = (uint *)(ulong)uVar7;
    if (puVar8[5] == 0) break;
    local_5c = (long *)CONCAT22(CONCAT11(cStack_7,cStack_8),plVar3);
    FUN_1280_034c((int)plVar3[3],(long *)CONCAT22(iVar12,puVar8 + 5));
    uVar15 = FUN_10d0_01f2(local_5c);
    local_14 = (uint *)(uVar15 & 0xffff);
    if (((int)(uVar15 >> 0x10) == 0 || (long)uVar15 < 0) &&
       (((long)uVar15 < 0 || ((uint)uVar15 < 0x4b8)))) {
      uVar7 = FUN_14b8_07b4(((int *)param_1)[2],(int *)CONCAT22(iVar12,puVar8 + 5));
      local_14 = (uint *)(ulong)uVar7;
    }
    if (*(long *)((int *)param_1 + 0xb) == 0) break;
    goto LAB_10b8_01cc;
  case 4:
    if ((*(long *)((int *)param_1 + 0xb) == 0) || (puVar8[5] == 0)) {
      FUN_15c8_20ea(param_1);
    }
    else {
      puVar13 = *(undefined4 **)(puVar8 + 5);
      uVar14 = *(undefined2 *)((int)puVar8 + 0x16);
      cStack_8 = (char)uVar14;
      cStack_7 = (char)((uint)uVar14 >> 8);
      puVar18 = FUN_1098_0000(1,(undefined4 *)CONCAT22(uVar14,puVar13));
      puStack_c = (uint *)((ulong)puVar18 >> 0x10);
      local_10._2_2_ = (uint *)puVar18;
      if (puStack_c != (uint *)0x0 || local_10._2_2_ != (uint *)0x0) {
        FUN_14b8_07ce(((int *)param_1)[2],(int *)CONCAT22(unaff_SS,(int *)((int)&local_10 + 2)));
        puVar8[5] = (uint *)CONCAT22(puStack_c,local_10._2_2_);
        FUN_15c8_20ea(param_1);
        *(undefined4 **)(puVar8 + 5) = puVar13;
        *(undefined2 *)((int)puVar8 + 0x16) = CONCAT11(cStack_7,cStack_8);
        FUN_1058_0774((long *)CONCAT22(puStack_c,local_10._2_2_));
      }
    }
    uVar15 = FUN_1080_08cc(7,(undefined4 *)(int *)param_1,param_1._2_2_);
    local_14 = (uint *)(uVar15 & 0xffff);
    break;
  default:
    goto switchD_10b8_0022_caseD_5;
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    uVar7 = FUN_1040_074c(param_1);
    local_14 = (uint *)(ulong)uVar7;
    break;
  case 0xd:
    *(undefined4 *)((int *)param_1)[5] = 0x53435657;
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 4) = 0;
    goto LAB_10b8_02b7;
  case 0xe:
    ((int *)param_1 + 0xd)[0] = 0x5657;
    ((int *)param_1 + 0xd)[1] = 0x5343;
    break;
  case 0x10:
    FUN_1048_05e6(*(undefined4 *)((int *)param_1 + 2));
    uVar7 = FUN_1068_03a2(1,puVar8 + 5,iVar12);
    local_14 = (uint *)(ulong)uVar7;
    *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) & 0xf7;
    break;
  case 0x11:
    uVar7 = FUN_13e0_0d66((undefined4 *)param_1);
    local_14 = (uint *)(ulong)uVar7;
    if (puVar8[5] == 0) break;
    FUN_15c8_1fe6((undefined4 *)CONCAT22(iVar12,puVar8));
LAB_10b8_01cc:
    FUN_14b8_07b4(((int *)param_1)[2],(int *)CONCAT22(iVar12,puVar8 + 5));
    uVar7 = FUN_15c8_1e9c((int)*(undefined4 *)((int *)param_1 + 2),
                          (int)((ulong)*(undefined4 *)((int *)param_1 + 2) >> 0x10),
                          (undefined4 *)CONCAT22(iVar12,puVar8));
    local_14 = (uint *)(ulong)uVar7;
    break;
  case 0x12:
    plVar3 = (long *)*param_1;
    iVar12 = ((int *)param_1)[1];
    iVar10 = FUN_13e0_0db8(*(long *)((int *)param_1 + 2),(long *)CONCAT22(iVar12,plVar3),
                           *(long **)((int *)param_1 + 5));
    ((int *)param_1)[0xd] = iVar10;
    ((int *)param_1)[0xe] = iVar10 >> 0xf;
    if (iVar10 == 0) {
      local_14 = (uint *)0x0;
      if (plVar3[5] == 0) break;
      puVar18 = FUN_1098_0000(1,(undefined4 *)plVar3[5]);
      *(uint **)(plVar3 + 5) = (uint *)puVar18;
      *(undefined2 *)((int)plVar3 + 0x16) = (int)((ulong)puVar18 >> 0x10);
      iVar10 = DAT_1628_11b2;
      iVar11 = DAT_1628_11b2 >> 0xf;
      ((int *)param_1)[0xd] = DAT_1628_11b2;
      ((int *)param_1)[0xe] = iVar11;
      if (iVar10 == 0) {
        puVar8 = FUN_1010_0000(&local_10,(int)*(undefined4 *)((int *)param_1 + 0xb),
                               (int)((ulong)*(undefined4 *)((int *)param_1 + 0xb) >> 0x10));
        local_14 = (uint *)*puVar8;
        puStack_c = (uint *)local_14;
        uStack_a = (uint)((ulong)local_14 >> 0x10);
        puVar9 = (uint *)((int *)param_1)[2];
        cStack_8 = (char)local_14;
        cStack_7 = (char)((ulong)local_14 >> 8);
        if (puVar9 != puStack_c) {
          local_64 = (long *)CONCAT22(iVar12,plVar3 + 5);
          FUN_14b8_07ce((int)puStack_c,(int *)CONCAT22(iVar12,plVar3 + 5));
          uVar7 = FUN_14b8_07b4(puVar9,(int *)local_64);
          local_14 = (uint *)(ulong)uVar7;
        }
        break;
      }
    }
    uVar7 = FUN_15c8_04a0((undefined2 *)*(undefined2 **)param_1,
                          (int)((ulong)*(undefined2 **)param_1 >> 0x10),
                          *(undefined4 *)((int *)param_1 + 2));
    local_14 = (uint *)(ulong)uVar7;
    break;
  case 0x13:
    puVar18 = FUN_1098_0000(1,(undefined4 *)puVar8[5]);
    uStack_a = (uint)((ulong)puVar18 >> 0x10);
    puStack_c = (uint *)puVar18;
    cStack_7 = (char)((int *)param_1)[5];
    local_14 = (uint *)(ulong)(uStack_a | (uint)puStack_c);
    if ((uStack_a | (uint)puStack_c) != 0) {
      FUN_14b8_07ce(((int *)param_1)[2],(int *)CONCAT22(unaff_SS,&puStack_c));
      FUN_13e0_0ade(cStack_7,2,0x53435657,(uint *)CONCAT22(uStack_a,puStack_c),param_1);
      puVar9 = (uint *)FUN_1058_0774((long *)CONCAT22(uStack_a,puStack_c));
      return puVar9;
    }
    break;
  case 0x14:
    FUN_13e0_0d8e((undefined4 *)(int *)param_1,param_1._2_2_);
    plVar3 = *(long **)(puVar8 + 5);
    uVar14 = *(undefined2 *)((int)puVar8 + 0x16);
    cStack_8 = (char)uVar14;
    cStack_7 = (char)((uint)uVar14 >> 8);
    uVar16 = FUN_1610_a3f6(1,(long *)CONCAT22(uVar14,plVar3));
    *(int *)(puVar8 + 5) = (int)uVar16;
    *(undefined2 *)((int)puVar8 + 0x16) = (int)((ulong)uVar16 >> 0x10);
    FUN_1080_0d48(plVar3,CONCAT11(cStack_7,cStack_8));
    if (puVar8[5] == 0) {
LAB_10b8_049b:
      uVar14 = DAT_1628_1c1c;
      *(undefined2 *)0x4656 = 0xff94;
    }
    else {
      local_68 = (long *)CONCAT22(iVar12,puVar8 + 5);
      FUN_1280_034c(0,(long *)CONCAT22(iVar12,puVar8 + 5));
      if (*local_68 == 0) goto LAB_10b8_049b;
      FUN_15c8_1fe6((undefined4 *)CONCAT22(iVar12,puVar8));
      FUN_14b8_07b4(((int *)param_1)[2],(int *)CONCAT22(iVar12,puVar8 + 5));
      uVar7 = FUN_15c8_1e9c((int)*(undefined4 *)((int *)param_1 + 2),
                            (int)((ulong)*(undefined4 *)((int *)param_1 + 2) >> 0x10),
                            (undefined4 *)CONCAT22(iVar12,puVar8));
      local_14 = (uint *)(ulong)uVar7;
      uVar14 = DAT_1628_1c1c;
      if (*(int *)0x4656 == 0) break;
    }
    iVar12 = *(int *)0x4656;
    FUN_1080_08cc(0xf,(undefined4 *)(int *)param_1,param_1._2_2_);
    *(int *)0x4656 = iVar12;
    puVar18 = (uint *)(long)iVar12;
LAB_10b8_051e:
    ((int *)param_1)[0xd] = (int)(uint *)puVar18;
    ((int *)param_1)[0xe] = (int)((ulong)puVar18 >> 0x10);
    return (uint *)puVar18;
  case 0x18:
    ((int *)param_1 + 0xd)[0] = 0x40;
    ((int *)param_1 + 0xd)[1] = 0;
    if (((*(byte *)((int)puVar8 + 0xd) & 8) != 0) && (puVar8[5] != 0)) {
      puVar17 = (uint *)FUN_1068_03d0(puVar8[5]);
      puVar9 = (uint *)puVar17;
      puVar18 = (uint *)((int *)param_1 + 0xd);
      uVar7 = *puVar18;
      *puVar18 = *puVar18 + (int)puVar9;
      ((int *)param_1)[0xe] =
           ((int *)param_1)[0xe] + (int)((ulong)puVar17 >> 0x10) + (uint)CARRY2(uVar7,(uint)puVar9);
      return puVar9;
    }
    break;
  case 0x19:
    puVar18 = (uint *)FUN_13e8_0112((int *)CONCAT22(iVar12,puVar8 + 6));
    goto LAB_10b8_051e;
  case 0x1a:
    puVar8 = (undefined4 *)((int *)param_1)[0xb];
    local_14 = (uint *)ZEXT24(puVar8);
    iVar12 = ((int *)param_1)[0xc];
    iVar10 = *param_1;
    iVar11 = ((int *)param_1)[1];
    *puVar8 = *(undefined4 *)(iVar10 + 0x18);
    puVar8[1] = *(undefined4 *)(iVar10 + 0x1c);
LAB_10b8_02b7:
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    break;
  case 0x21:
  case 0x22:
    plVar3 = (long *)((int *)param_1)[5];
    iVar10 = ((int *)param_1)[6];
    _local_6 = (undefined4 *)CONCAT22(iVar12,iVar10);
    uVar15 = (ulong)_local_6;
    _local_6 = (undefined4 *)((ulong)_local_6 & 0xffffff);
    if (*plVar3 == 0x232) {
      _local_6 = (undefined4 *)CONCAT13(1,(int3)uVar15);
      *plVar3 = 0x23e;
    }
    puVar9 = (uint *)FUN_1050_1856(param_1);
    uVar5 = (ulong)_local_6;
    local_14 = (uint *)ZEXT24(puVar9);
    uVar15 = (ulong)_local_6 >> 0x18;
    if ((char)uVar15 != '\0') {
      local_6 = (undefined4 *)uVar5;
      *plVar3 = 0x232;
      return puVar9;
    }
    break;
  case 0x25:
    piVar6 = FUN_1050_1856(param_1);
    local_14 = (uint *)ZEXT24(piVar6);
    if (*(long *)((int *)param_1 + 0xd) == -0x7ffbf82b) {
      puVar18 = (uint *)FUN_15c8_2192(*(int **)((int *)param_1 + 5));
      ((int *)param_1)[0xd] = (int)(uint *)puVar18;
      ((int *)param_1)[0xe] = (int)((ulong)puVar18 >> 0x10);
      return (uint *)puVar18;
    }
    break;
  case 0x2e:
    uVar14 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar12 = (int)*(undefined4 *)param_1;
    _local_6 = (undefined4 *)(long)((*(int *)(iVar12 + 0x1e) - *(int *)(iVar12 + 0x1a)) / 2);
    iVar10 = (*(int *)(iVar12 + 0x1c) - *(int *)(iVar12 + 0x18)) / 2;
    cStack_8 = (char)(iVar10 >> 0xf);
    puVar8 = (undefined4 *)((int *)param_1)[5];
    local_14 = (uint *)ZEXT24(puVar8);
    iVar12 = ((int *)param_1)[6];
    *puVar8 = CONCAT13(cStack_8,CONCAT12(cStack_8,iVar10));
    puVar8[1] = _local_6;
  }
LAB_10b8_066a:
  return (uint *)local_14;
}


