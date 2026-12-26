
/* ==== FUN_15c0_c952 @ 15c0:c952 ==== 
 * signature: undefined4 * __stdcall16far FUN_15c0_c952(int * param_1)
 * body: 15c0:c952-15c0:c978;15c0:c9da-15c0:ca68;15c0:ca6a-15c0:ca9e;15c0:caa0-15c0:cad0;15c0:cad2-15c0:cb64;15c0:cb66-15c0:cc14;15c0:cc16-15c0:cc40;15c0:cc42-15c0:cc5a;15c0:cc5c-15c0:ce7a;15c0:ce7c-15c0:cf18;15c0:cf1a-15c0:cf5c;15c0:cf5e-15c0:cf94;15c0:cf96-15c0:d045
 */

undefined4 * __stdcall16far FUN_15c0_c952(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  undefined2 uVar6;
  uint uVar7;
  long *plVar8;
  undefined4 *puVar9;
  undefined2 extraout_DX;
  int extraout_DX_00;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  long lVar14;
  undefined4 *puVar15;
  ulong uVar16;
  undefined4 local_64;
  undefined4 local_60 [7];
  undefined2 local_44 [18];
  undefined4 local_20;
  long local_1c;
  char local_17;
  ulong *local_16;
  undefined4 *local_12;
  undefined4 local_e;
  undefined4 local_a;
  int *local_6;
  
  piVar5 = (int *)*param_1;
  iVar12 = ((int *)param_1)[1];
  iVar10 = iVar12;
  if (0x2f < (uint)((int *)param_1)[4]) {
switchD_15c0_c974_caseD_5:
    goto LAB_15c0_c9de;
  }
  puVar15 = (undefined4 *)((ulong)param_1 & 0xffff);
  local_6 = piVar5;
  switch(((int *)param_1)[4]) {
  case 0:
    local_a = (uint *)FUN_10d0_01f2(*(undefined4 *)((int *)param_1 + 5));
    local_e = *(long *)((int *)param_1 + 0xb);
    if (0x1c < local_e) {
      local_e = 0x1c;
    }
    uVar7 = FUN_1078_0606(local_e,(int *)CONCAT22(iVar12,piVar5 + 0xe),
                          *(long **)((int *)param_1 + 5));
    *(uint *)0x4656 = uVar7;
    uVar16 = FUN_15c0_c5ea((int)piVar5,iVar12);
    iVar10 = (int)(uVar16 >> 0x10);
    if ((long)local_a < 0x4b4) {
      if ((long)local_a < 0x4b1) {
        iVar10 = piVar5[0x1a];
        piVar5[0x1b] = iVar10;
        if (iVar10 < 1) {
          piVar5[0x1a] = -1;
        }
        else {
          piVar5[0x1a] = 1;
        }
      }
      uVar16 = FUN_13e0_0746(*(ulong *)(piVar5 + 0x1a),*(undefined4 *)((int *)param_1 + 2),
                             (undefined4 *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
      iVar10 = (int)(uVar16 >> 0x10);
    }
    puVar15 = (undefined4 *)(uVar16 & 0xffff);
    if (piVar5[0x1b] < 1) {
      piVar5[0x1a] = -1;
    }
    break;
  case 1:
    uVar16 = FUN_15c0_b90c((undefined4 *)param_1);
    iVar10 = (int)(uVar16 >> 0x10);
    puVar15 = (undefined4 *)(uVar16 & 0xffff);
    if (piVar5[0xe] < 0) {
      ((int *)param_1)[0xd] = 0x1c;
    }
    else {
      ((int *)param_1)[0xd] = 0x16;
    }
    ((int *)param_1)[0xe] = 0;
    break;
  case 2:
    if (piVar5[0xe] < 0) {
      uVar7 = 0x1c;
    }
    else {
      uVar7 = 0x16;
    }
    local_a = (uint *)(ulong)uVar7;
    puVar9 = local_60;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      puVar15 = puVar9;
      puVar9 = puVar9 + 1;
      piVar3 = piVar5;
      piVar5 = piVar5 + 2;
      *puVar15 = *(undefined4 *)piVar3;
    }
    _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_60);
    FUN_15c0_c5ea((int)local_60,unaff_SS);
    uVar13 = extraout_DX;
    uVar6 = FUN_1410_03d0((long)local_a,(undefined2 *)CONCAT22(unaff_SS,local_44),
                          *(long **)((int *)param_1 + 5));
    uVar16 = CONCAT22(uVar13,uVar6);
    goto LAB_15c0_cb2b;
  case 3:
    uVar16 = FUN_15c0_c4c0((long *)*(long **)((int *)param_1 + 5),
                           (int)((ulong)*(long **)((int *)param_1 + 5) >> 0x10),param_1);
    iVar10 = (int)(uVar16 >> 0x10);
    puVar15 = (undefined4 *)(uVar16 & 0xffff);
    break;
  case 4:
    FUN_15c0_bc84(*(long **)((int *)param_1 + 5),(int *)param_1,param_1._2_2_);
    uVar16 = FUN_1080_08cc(7,(undefined4 *)(int *)param_1,param_1._2_2_);
    iVar10 = (int)(uVar16 >> 0x10);
    puVar15 = (undefined4 *)(uVar16 & 0xffff);
    break;
  default:
    goto switchD_15c0_c974_caseD_5;
  case 8:
    cVar4 = FUN_15c0_eda2((int *)CONCAT22(iVar12,piVar5));
    iVar10 = extraout_DX_00;
    if (cVar4 != '\0') {
      uVar16 = FUN_15c0_c8a8((undefined4 *)(int *)param_1,param_1._2_2_);
      iVar10 = (int)(uVar16 >> 0x10);
      puVar15 = (undefined4 *)(uVar16 & 0xffff);
      break;
    }
    goto LAB_15c0_c9de;
  case 9:
    uVar16 = FUN_15c0_eda2((int *)CONCAT22(iVar12,piVar5));
    iVar10 = (int)(uVar16 >> 0x10);
    puVar15 = (undefined4 *)(uVar16 & 0xffff);
    if ((char)uVar16 != '\0') {
      if ((*(byte *)(piVar5 + 6) & 4) != 0) {
        uVar16 = FUN_13a0_0196((undefined4 *)param_1);
        iVar10 = (int)(uVar16 >> 0x10);
        puVar15 = (undefined4 *)(uVar16 & 0xffff);
      }
      break;
    }
LAB_15c0_c9de:
    piVar5 = FUN_1050_1856(param_1);
    puVar15 = (undefined4 *)ZEXT24(piVar5);
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    uVar7 = FUN_1040_074c(param_1);
    puVar15 = (undefined4 *)(ulong)uVar7;
    iVar10 = iVar12;
    break;
  case 0xd:
    *(undefined4 *)((int *)param_1)[5] = 0x42495444;
    iVar12 = 1;
    if (*(long *)((int *)param_1 + 0xb) == 0) {
      *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 4) = 0x6564694d;
      iVar12 = 2;
    }
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + iVar12 * 4) = 0;
    break;
  case 0xe:
    ((int *)param_1 + 0xd)[0] = 0x4354;
    ((int *)param_1 + 0xd)[1] = 0x5049;
    break;
  case 0x10:
    FUN_1050_1856(param_1);
    uVar16 = FUN_11b8_0db2((int)piVar5,iVar12);
    puVar15 = (undefined4 *)(uVar16 & 0xffff);
    iVar10 = (int)(uVar16 >> 0x10);
    if (piVar5[0xe] < 0) {
      uVar16 = FUN_15d0_964e((long *)(piVar5 + 0xc),iVar12);
      puVar15 = (undefined4 *)(uVar16 & 0xffff);
      iVar10 = (int)(uVar16 >> 0x10);
    }
    break;
  case 0x11:
    FUN_13e0_0d66((undefined4 *)param_1);
    goto LAB_15c0_cc4c;
  case 0x12:
    piVar5 = FUN_1050_1856(param_1);
    puVar15 = (undefined4 *)ZEXT24(piVar5);
    if (*(long *)((int *)param_1 + 0xd) == 0) {
      (local_6 + 8)[0] = 0;
      (local_6 + 8)[1] = 0;
      local_64 = (byte *)CONCAT22(iVar12,(byte *)((int)local_6 + 0xf));
      FUN_15d0_954a('\0','\x01',(byte *)CONCAT22(iVar12,(byte *)((int)local_6 + 0xf)));
      uVar16 = FUN_15d0_954a('\0','\x02',local_64);
      iVar10 = (int)(uVar16 >> 0x10);
      puVar15 = (undefined4 *)(uVar16 & 0xffff);
      if (local_6[0xe] < 0) {
        uVar7 = FUN_1120_09ea((undefined4 *)(local_6 + 0xc),iVar12);
        puVar15 = (undefined4 *)(ulong)uVar7;
        if (uVar7 != 0) {
          FUN_15d0_964e((long *)(local_6 + 10),iVar12);
          FUN_15c8_04a0((undefined2 *)*(undefined2 **)param_1,
                        (int)((ulong)*(undefined2 **)param_1 >> 0x10),
                        *(undefined4 *)((int *)param_1 + 2));
          puVar15 = (undefined4 *)(long)(int)uVar7;
          goto LAB_15c0_cce7;
        }
      }
    }
    break;
  case 0x13:
    ((int *)param_1 + 0xd)[0] = 1;
    ((int *)param_1 + 0xd)[1] = 0;
    local_16 = (ulong *)0x0;
    local_17 = (char)((int *)param_1)[5];
    puVar15 = (undefined4 *)
              FUN_15d0_96c6((int)*(undefined4 *)((int *)param_1 + 2),
                            (int)((ulong)*(undefined4 *)((int *)param_1 + 2) >> 0x10));
    local_e._2_2_ = (undefined2)((ulong)puVar15 >> 0x10);
    local_e._0_2_ = (undefined4 *)puVar15;
    lVar14 = FUN_1018_03ac(*puVar15);
    iVar10 = (int)((ulong)lVar14 >> 0x10);
    uVar7 = FUN_15d0_a1b8(lVar14);
    puVar15 = (undefined4 *)(ulong)uVar7;
    if ((char)uVar7 == '\0') break;
    if (*(int *)((undefined4 *)local_e + 2) < 0) {
      plVar8 = FUN_10b0_0a00(&local_12,*(undefined4 *)((int *)param_1 + 2),
                             (undefined4 *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
      local_1c = *plVar8;
      local_a = (uint *)local_1c;
      local_16 = FUN_1028_0632((uint)*(byte *)((int)local_6 + 0x33),local_1c);
      if ((int)((ulong)local_16 >> 0x10) != 0 || (ulong *)local_16 != (ulong *)0x0) {
        uVar13 = (undefined2)((ulong)**(undefined4 **)(local_6 + 0xc) >> 0x10);
        iVar10 = (int)**(undefined4 **)(local_6 + 0xc);
        local_12 = (undefined4 *)*(ulong *)(iVar10 + 0x2a);
        *(undefined4 *)(iVar10 + 0x2a) = local_16;
      }
    }
    local_a = FUN_1078_039c(0x12);
    iVar10 = 0;
    uVar16 = 0;
    if (local_a != (uint *)0x0) {
      puVar11 = (undefined4 *)*local_a;
      uVar7 = ((uint *)local_a)[1];
      puVar9 = (undefined4 *)local_e;
      for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
        puVar1 = puVar11;
        puVar11 = puVar11 + 1;
        puVar15 = puVar9;
        puVar9 = puVar9 + 1;
        *puVar1 = *puVar15;
      }
      *(undefined2 *)puVar11 = *(undefined2 *)puVar9;
      *(uint **)((int *)param_1 + 5) = local_a;
      FUN_15d0_9732('\0',(int)*(undefined4 *)((int *)param_1 + 2),
                    (int)((ulong)*(undefined4 *)((int *)param_1 + 2) >> 0x10));
      FUN_13e0_0ade(local_17,1,0x42495444,*(undefined2 **)((int *)param_1 + 5),param_1);
      uVar16 = FUN_1080_0d48((long *)(uint *)local_a,(int)((ulong)local_a >> 0x10));
      iVar10 = (int)(uVar16 >> 0x10);
    }
    puVar15 = (undefined4 *)(uVar16 & 0xffff);
    if (local_16 != (ulong *)0x0) {
      *(ulong *)((int)**(undefined4 **)(local_6 + 0xc) + 0x2a) = (ulong)local_12;
      puVar15 = local_12;
    }
    if (*(long *)((int *)param_1 + 0xd) != 0) break;
    FUN_15d0_954a('\0','\0',(byte *)CONCAT22(iVar12,(byte *)((int)local_6 + 0xf)));
    local_20 = *(undefined4 *)(local_6 + 0x17);
    uVar16 = FUN_1370_2022();
LAB_15c0_cb2b:
    puVar15 = (undefined4 *)(uVar16 & 0xffff);
    *(undefined2 *)0x4656 = (int)uVar16;
    iVar10 = (int)(uVar16 >> 0x10);
    break;
  case 0x14:
    FUN_13e0_0d8e((undefined4 *)(int *)param_1,param_1._2_2_);
LAB_15c0_cc4c:
    puVar15 = (undefined4 *)FUN_15c0_c670((undefined4 *)(int *)param_1,param_1._2_2_);
    return puVar15;
  case 0x18:
    puVar9 = (undefined4 *)FUN_1090_0338(piVar5[0xe],(int *)CONCAT22(iVar12,piVar5 + 0xf));
    ((int *)param_1)[0xd] = (int)puVar9;
    ((int *)param_1)[0xe] = iVar12;
    return (undefined4 *)CONCAT22(iVar12,puVar9);
  case 0x1a:
    puVar9 = (undefined4 *)((int *)param_1)[0xb];
    iVar10 = ((int *)param_1)[0xc];
    *puVar9 = *(undefined4 *)(piVar5 + 0xf);
    puVar9[1] = *(undefined4 *)(piVar5 + 0x11);
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    return (undefined4 *)CONCAT22(iVar10,puVar9);
  case 0x21:
    plVar8 = (long *)((int *)param_1)[5];
    iVar12 = ((int *)param_1)[6];
    iVar10 = iVar12;
    piVar5 = FUN_1050_1856(param_1);
    puVar15 = (undefined4 *)ZEXT24(piVar5);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      puVar15 = (undefined4 *)FUN_15c0_d046(plVar8,iVar12,*(undefined4 *)((int *)param_1 + 2));
LAB_15c0_cce7:
      ((int *)param_1)[0xd] = (int)(undefined4 *)puVar15;
      ((int *)param_1)[0xe] = (int)((ulong)puVar15 >> 0x10);
      return puVar15;
    }
    break;
  case 0x22:
    plVar8 = (long *)((int *)param_1)[5];
    iVar12 = ((int *)param_1)[6];
    iVar10 = iVar12;
    piVar5 = FUN_1050_1856(param_1);
    puVar15 = (undefined4 *)ZEXT24(piVar5);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      puVar15 = (undefined4 *)
                FUN_15c0_d268((long *)CONCAT22(iVar12,plVar8),*(long *)((int *)param_1 + 2));
      goto LAB_15c0_cce7;
    }
    break;
  case 0x25:
    piVar5 = FUN_1050_1856(param_1);
    puVar15 = (undefined4 *)ZEXT24(piVar5);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf82b) ||
       (iVar10 = iVar12, *(long *)((int *)param_1 + 0xd) == -0x7ffbf82a)) {
      puVar15 = (undefined4 *)
                FUN_15c0_d3a6((uint *)*(uint **)((int *)param_1 + 5),
                              (int)((ulong)*(uint **)((int *)param_1 + 5) >> 0x10),
                              *(long *)((int *)param_1 + 2));
      goto LAB_15c0_cce7;
    }
    break;
  case 0x2e:
    uVar13 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar12 = (int)*(undefined4 *)param_1;
    uVar7 = *(uint *)(iVar12 + 0x1e);
    uVar2 = *(uint *)(iVar12 + 0x2e);
    local_a = (uint *)CONCAT22((((int)uVar2 >> 0xf) - ((int)uVar7 >> 0xf)) - (uint)(uVar2 < uVar7),
                               uVar2 - uVar7);
    uVar7 = *(uint *)(iVar12 + 0x20);
    uVar2 = *(uint *)(iVar12 + 0x30);
    _local_6 = (undefined4 *)
               CONCAT22((((int)uVar2 >> 0xf) - ((int)uVar7 >> 0xf)) - (uint)(uVar2 < uVar7),
                        uVar2 - uVar7);
    puVar9 = (undefined4 *)((int *)param_1)[5];
    iVar12 = ((int *)param_1)[6];
    *puVar9 = local_a;
    puVar9[1] = _local_6;
    return (undefined4 *)CONCAT22(iVar12,puVar9);
  case 0x2f:
    piVar3 = *(int **)((int *)param_1 + 5);
    uVar13 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar12 = (int)*(undefined4 *)param_1;
    _local_6 = (undefined4 *)
               CONCAT22(((int *)piVar3)[2] + *(int *)(iVar12 + 0x20),
                        *piVar3 + *(int *)(iVar12 + 0x1e));
    *(undefined4 *)(iVar12 + 0x2e) = _local_6;
    uVar16 = FUN_15d0_954a('\0','\0',
                           (byte *)CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                                            (byte *)((int)*(undefined4 *)param_1 + 0xf)));
    puVar15 = (undefined4 *)(uVar16 & 0xffff);
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    iVar10 = (int)(uVar16 >> 0x10);
  }
  return (undefined4 *)CONCAT22(iVar10,(undefined4 *)puVar15);
}


