
/* ==== FUN_1058_00bc @ 1058:00bc ==== 
 * signature: undefined4 * __stdcall16far FUN_1058_00bc(int * param_1)
 * body: 1058:00bc-1058:00e2;1058:013e-1058:026c;1058:026e-1058:035a;1058:035c-1058:0442;1058:0444-1058:0484;1058:0486-1058:05fe;1058:0600-1058:0678;1058:067a-1058:0716;1058:0718-1058:075c;1058:075e-1058:0772
 */

undefined4 * __stdcall16far FUN_1058_00bc(int *param_1)

{
  long *plVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 uVar8;
  long *plVar9;
  long *plVar10;
  undefined2 unaff_SS;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  long *plVar15;
  int *piVar16;
  undefined4 local_62;
  undefined4 local_5a;
  long local_56 [6];
  undefined2 local_3e [20];
  undefined4 local_16;
  undefined4 uStack_12;
  undefined4 local_e;
  undefined4 local_a;
  long *local_6;
  
  plVar9 = (long *)*param_1;
  iVar2 = ((int *)param_1)[1];
  if (0x2c < (uint)((int *)param_1)[4]) {
switchD_1058_00de_caseD_5:
LAB_1058_0142:
    piVar3 = FUN_1050_1856(param_1);
    puVar14 = (undefined4 *)ZEXT24(piVar3);
    goto LAB_1058_076d;
  }
  puVar14 = (undefined4 *)((ulong)param_1 & 0xffff);
  local_6 = plVar9;
  switch(((int *)param_1)[4]) {
  case 0:
    local_a = *(long *)((int *)param_1 + 0xb);
    if (0x1e < local_a) {
      local_a = 0x1e;
    }
    uVar4 = FUN_1078_0606(local_a,(undefined2 *)CONCAT22(iVar2,plVar9 + 6),
                          *(long **)((int *)param_1 + 5));
    *(uint *)0x4656 = uVar4;
    uVar4 = FUN_11d8_01d0((int)plVar9,iVar2);
    if (local_a == 0x1e) {
      uVar4 = FUN_1148_1a6c((int)plVar9[0xd]);
      *(uint *)(plVar9 + 0xd) = uVar4;
    }
    puVar14 = (undefined4 *)(ulong)uVar4;
    if ((*(char *)((int)plVar9 + 0x1b) != '\0') &&
       (uVar4 = *(int *)((int)plVar9 + 0x2a) - *(int *)((int)plVar9 + 0x26),
       puVar14 = (undefined4 *)(ulong)uVar4, uVar4 != *(uint *)((int)plVar9 + 0x2e))) {
      uVar4 = *(int *)((int)plVar9 + 0x26) + *(int *)((int)plVar9 + 0x2e);
      puVar14 = (undefined4 *)(ulong)uVar4;
      *(uint *)((int)plVar9 + 0x2a) = uVar4;
    }
    break;
  case 1:
    ((int *)param_1)[0xd] = 0x1c;
    goto LAB_1058_0767;
  case 2:
    if (plVar9[4] != 0) {
      *(undefined2 *)(plVar9 + 7) = *(undefined2 *)((int)*(undefined4 *)plVar9[4] + 0x3a);
    }
    plVar10 = local_56;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      plVar1 = plVar10;
      plVar10 = plVar10 + 1;
      plVar15 = plVar9;
      plVar9 = plVar9 + 1;
      *plVar1 = *plVar15;
    }
    _local_6 = (long *)CONCAT22(unaff_SS,local_56);
    FUN_11d8_01d0((int)local_56,unaff_SS);
    uVar4 = FUN_1410_03d0(0x1c,(undefined2 *)CONCAT22(unaff_SS,local_3e),
                          *(long **)((int *)param_1 + 5));
    puVar14 = (undefined4 *)(ulong)uVar4;
    *(uint *)0x4656 = uVar4;
    break;
  case 3:
    piVar3 = FUN_1050_1856(param_1);
    puVar14 = (undefined4 *)ZEXT24(piVar3);
    if (plVar9[5] != 0) {
      uVar4 = FUN_15c8_7c1c((undefined4 *)param_1);
      puVar14 = (undefined4 *)(ulong)uVar4;
    }
    break;
  case 4:
    uVar12 = FUN_15c0_e26a((int)*(undefined4 *)((int *)param_1 + 2));
    uVar8 = (undefined2)((ulong)uVar12 >> 0x10);
    puVar6 = (undefined4 *)*(undefined2 *)((int)uVar12 + 10);
    iVar7 = *(int *)((int)uVar12 + 0xc);
    local_a = CONCAT22(iVar7,(undefined2)local_a);
    local_5a = (undefined4 *)CONCAT22(iVar7,puVar6);
    FUN_15e0_c23c(*(undefined4 *)((int *)param_1 + 2),puVar6,iVar7);
    plVar15 = *(long **)((int *)param_1 + 5);
    piVar16 = param_1;
    puVar11 = FUN_15c8_7956((ulong *)(ulong *)local_6[4],(int)((ulong)local_6[4] >> 0x10));
    FUN_13e0_08ac(1,'\x01',(long *)puVar11,plVar15,(int *)piVar16,(int)((ulong)piVar16 >> 0x10));
    uVar4 = FUN_1158_0842(*(undefined4 *)((int *)param_1 + 2),local_5a);
    puVar14 = (undefined4 *)(ulong)uVar4;
    break;
  default:
    goto switchD_1058_00de_caseD_5;
  case 10:
  case 0xc:
  case 0x15:
  case 0x16:
    uVar4 = FUN_1040_074c(param_1);
    puVar14 = (undefined4 *)(ulong)uVar4;
    break;
  case 0xb:
    uVar4 = FUN_1040_074c(param_1);
    puVar14 = (undefined4 *)(ulong)uVar4;
    if ((*(byte *)((int)plVar9 + 0xd) & 8) != 0) {
      puVar14 = (undefined4 *)*(undefined4 *)0x7864;
      *(undefined4 *)((int)*(undefined4 *)plVar9[4] + 0x52) = puVar14;
    }
    break;
  case 0xd:
    *(undefined4 *)((int *)param_1)[5] = 0x53545854;
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 4) = 0;
    goto LAB_1058_033d;
  case 0xe:
    ((int *)param_1 + 0xd)[0] = 0x5854;
    ((int *)param_1 + 0xd)[1] = 0x5445;
    break;
  case 0xf:
    FUN_11c8_00e8(*(undefined4 *)((int *)param_1 + 2));
    goto LAB_1058_0142;
  case 0x10:
    FUN_1048_05e6(*(undefined4 *)((int *)param_1 + 2));
    uVar4 = FUN_15d0_9624(plVar9 + 4,iVar2);
    puVar14 = (undefined4 *)(ulong)uVar4;
    plVar9[5] = 0;
    *(byte *)((int)plVar9 + 0xd) = *(byte *)((int)plVar9 + 0xd) & 0xf7;
    break;
  case 0x11:
    FUN_13e0_0d66((undefined4 *)param_1);
    if (plVar9[5] == 0) {
      puVar11 = FUN_1078_039c(0);
      *(uint **)(plVar9 + 5) = (uint *)puVar11;
      *(undefined2 *)((int)plVar9 + 0x16) = (int)((ulong)puVar11 >> 0x10);
    }
    uVar4 = FUN_13a0_0454(1,'\x01',*(undefined4 *)((int *)param_1 + 2));
    puVar14 = (undefined4 *)(ulong)uVar4;
    break;
  case 0x12:
    iVar7 = FUN_13e0_0db8(*(long *)((int *)param_1 + 2),(long *)CONCAT22(iVar2,plVar9),
                          *(long **)((int *)param_1 + 5));
    ((int *)param_1)[0xd] = iVar7;
    ((int *)param_1)[0xe] = iVar7 >> 0xf;
    if (iVar7 == 0) {
      plVar9 = local_6 + 4;
      iVar7 = FUN_15c8_7e30(plVar9,iVar2);
      ((int *)param_1)[0xd] = iVar7;
      ((int *)param_1)[0xe] = iVar7 >> 0xf;
      uVar12 = *(undefined4 *)*plVar9;
      puVar14 = (undefined4 *)*(undefined4 *)((int)uVar12 + 0x3e);
      local_6[5] = (long)puVar14;
    }
    else {
      uVar4 = FUN_15c8_04a0((undefined2 *)local_6,iVar2,*(undefined4 *)((int *)param_1 + 2));
      puVar14 = (undefined4 *)(ulong)uVar4;
    }
    break;
  case 0x13:
    local_62 = (long *)CONCAT22(iVar2,plVar9);
    FUN_13f8_0000((int)plVar9,iVar2);
    FUN_13e0_0a80((int)*(undefined4 *)((int *)param_1 + 5),
                  (int)((ulong)*(undefined4 *)((int *)param_1 + 5) >> 0x10),(int *)local_62);
    uVar4 = FUN_15c8_7e0a();
    puVar14 = (undefined4 *)(ulong)uVar4;
LAB_1058_033d:
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    break;
  case 0x14:
    FUN_13e0_0d8e((undefined4 *)(int *)param_1,param_1._2_2_);
    FUN_15c8_811e((undefined4 *)(int *)param_1,param_1._2_2_);
    puVar6 = (undefined4 *)FUN_15c8_81d8((long *)CONCAT22(iVar2,plVar9));
    return puVar6;
  case 0x18:
    piVar3 = FUN_1050_1856(param_1);
    puVar14 = (undefined4 *)ZEXT24(piVar3);
    if (local_6[4] != 0) {
      uVar12 = FUN_1018_03ac(local_6[4]);
      puVar11 = (uint *)((int *)param_1 + 0xd);
      uVar4 = *puVar11;
      *puVar11 = *puVar11 + (uint)uVar12;
      ((int *)param_1)[0xe] =
           ((int *)param_1)[0xe] + (int)((ulong)uVar12 >> 0x10) + (uint)CARRY2(uVar4,(uint)uVar12);
      puVar13 = (undefined4 *)
                FUN_1090_053a((undefined4 *)(undefined4 *)local_6[4],
                              (int)((ulong)local_6[4] >> 0x10));
      local_a._2_2_ = (undefined2)((ulong)puVar13 >> 0x10);
      puVar6 = (undefined4 *)puVar13;
      puVar14 = (undefined4 *)((ulong)puVar13 & 0xffff);
      if (puVar13 != (undefined4 *)0x0) {
        uVar12 = FUN_1018_03ac(puVar13);
        puVar11 = (uint *)((int *)param_1 + 0xd);
        uVar4 = *puVar11;
        *puVar11 = *puVar11 + (uint)uVar12;
        ((int *)param_1)[0xe] =
             ((int *)param_1)[0xe] + (int)((ulong)uVar12 >> 0x10) + (uint)CARRY2(uVar4,(uint)uVar12)
        ;
        uVar12 = FUN_1018_03ac(*(undefined4 *)((int)*puVar6 + 4));
        puVar11 = (uint *)((int *)param_1 + 0xd);
        uVar4 = *puVar11;
        *puVar11 = *puVar11 + (uint)uVar12;
        ((int *)param_1)[0xe] =
             ((int *)param_1)[0xe] + (int)((ulong)uVar12 >> 0x10) + (uint)CARRY2(uVar4,(uint)uVar12)
        ;
        uVar12 = FUN_1018_03ac(*(undefined4 *)((int)*puVar6 + 8));
        puVar11 = (uint *)((int *)param_1 + 0xd);
        uVar4 = *puVar11;
        *puVar11 = *puVar11 + (uint)uVar12;
        ((int *)param_1)[0xe] =
             ((int *)param_1)[0xe] + (int)((ulong)uVar12 >> 0x10) + (uint)CARRY2(uVar4,(uint)uVar12)
        ;
        puVar14 = (undefined4 *)FUN_1018_03ac(*(undefined4 *)((int)*puVar6 + 0x10));
        puVar6 = (undefined4 *)puVar14;
        puVar11 = (uint *)((int *)param_1 + 0xd);
        uVar4 = *puVar11;
        *puVar11 = *puVar11 + (int)puVar6;
        ((int *)param_1)[0xe] =
             ((int *)param_1)[0xe] + (int)((ulong)puVar14 >> 0x10) +
             (uint)CARRY2(uVar4,(uint)puVar6);
        return puVar6;
      }
    }
    break;
  case 0x1a:
    _local_6 = (long *)CONCAT22(iVar2,plVar9);
    FUN_10b0_0b34((int *)CONCAT22(unaff_SS,&local_e),(undefined4 *)((int)plVar9 + 0x26),iVar2,7,
                  (int)plVar9,iVar2);
    FUN_1018_00f6(-(int)local_e,-local_e._2_2_,(int *)CONCAT22(unaff_SS,&local_e));
    puVar6 = (undefined4 *)((int *)param_1)[0xb];
    iVar2 = ((int *)param_1)[0xc];
    *puVar6 = local_e;
    puVar6[1] = local_a;
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    return puVar6;
  case 0x21:
    piVar3 = (int *)((int *)param_1)[5];
    iVar2 = ((int *)param_1)[6];
    piVar5 = FUN_1050_1856(param_1);
    puVar14 = (undefined4 *)ZEXT24(piVar5);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      puVar14 = (undefined4 *)
                FUN_15c8_823e((int *)CONCAT22(iVar2,piVar3),*(undefined4 *)((int *)param_1 + 2));
LAB_1058_05ee:
      ((int *)param_1)[0xd] = (int)(undefined4 *)puVar14;
      ((int *)param_1)[0xe] = (int)((ulong)puVar14 >> 0x10);
      return (undefined4 *)puVar14;
    }
    break;
  case 0x22:
    piVar3 = (int *)((int *)param_1)[5];
    iVar2 = ((int *)param_1)[6];
    iVar7 = iVar2;
    piVar5 = FUN_1050_1856(param_1);
    puVar14 = (undefined4 *)ZEXT24(piVar5);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      puVar6 = (undefined4 *)
               FUN_15c8_845a((int *)CONCAT22(iVar2,piVar3),*(long *)((int *)param_1 + 2));
      puVar14 = (undefined4 *)CONCAT22(iVar7,puVar6);
      goto LAB_1058_05ee;
    }
    break;
  case 0x25:
    piVar3 = FUN_1050_1856(param_1);
    puVar14 = (undefined4 *)ZEXT24(piVar3);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf82b) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf82a)) {
      puVar14 = (undefined4 *)
                FUN_15c8_896c(*(uint **)((int *)param_1 + 5),*(long *)((int *)param_1 + 2));
      goto LAB_1058_05ee;
    }
    break;
  case 0x26:
    piVar3 = FUN_1050_1856(param_1);
    puVar14 = (undefined4 *)ZEXT24(piVar3);
    if (*(long *)((int *)param_1 + 0xd) == -0x7ffbf821) {
      puVar14 = (undefined4 *)
                FUN_15c8_907e((long *)CONCAT22(iVar2,plVar9),*(undefined4 *)((int *)param_1 + 2),
                              (int)*(undefined4 *)((int *)param_1 + 5),
                              (int)((ulong)*(undefined4 *)((int *)param_1 + 5) >> 0x10));
      goto LAB_1058_05ee;
    }
    break;
  case 0x2b:
    local_16 = *(undefined4 *)((int *)param_1)[5];
    uStack_12 = ((undefined4 *)((int *)param_1)[5])[1];
    FUN_10a8_1586((int *)CONCAT22(unaff_SS,&local_e),&local_16,unaff_SS,7,(int)plVar9,iVar2);
    *(undefined4 *)((int)local_6 + 0x26) = local_e;
    *(undefined4 *)((int)local_6 + 0x2a) = local_a;
    FUN_10d8_0382(0,'\x01',*(undefined4 *)((int *)param_1 + 2));
    if (*(char *)((int)local_6 + 0x1b) == '\0') {
      iVar7 = *(int *)((int)local_6 + 0x2a) - *(int *)((int)local_6 + 0x26);
    }
    else {
      piVar3 = (int *)((int)local_6 + 0x26);
      *(undefined4 *)piVar3 = local_e;
      *(undefined4 *)((int)local_6 + 0x2a) = local_a;
      FUN_1610_513c((int)local_6,iVar2);
      iVar7 = *(int *)((int)local_6 + 0x2a) - *piVar3;
    }
    *(int *)((int)local_6 + 0x2e) = iVar7;
    ((int *)param_1 + 0xd)[0] = 1;
    ((int *)param_1 + 0xd)[1] = 0;
    puVar14 = *(undefined4 **)((int *)param_1 + 2);
    *(undefined4 *)0x3602 = puVar14;
    return (undefined4 *)puVar14;
  case 0x2c:
    ((int *)param_1)[0xd] = 2;
LAB_1058_0767:
    ((int *)param_1)[0xe] = 0;
  }
LAB_1058_076d:
  return (undefined4 *)puVar14;
}


