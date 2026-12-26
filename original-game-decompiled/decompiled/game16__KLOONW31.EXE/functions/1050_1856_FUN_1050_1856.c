
/* ==== FUN_1050_1856 @ 1050:1856 ==== 
 * signature: int * __stdcall16far FUN_1050_1856(int * param_1)
 * body: 1050:1856-1050:187f;1050:18e2-1050:18f0;1050:18f2-1050:192c;1050:192e-1050:19f2;1050:19f4-1050:1a20;1050:1a22-1050:1a46;1050:1a48-1050:1aa4;1050:1aa6-1050:1ba7;1050:1baa-1050:1d24;1050:1d26-1050:1d36;1050:1d38-1050:1d9c;1050:1d9e-1050:1db2;1050:1db4-1050:1dea;1050:1dec-1050:1e12;1050:1e14-1050:1e3a
 */

int * __stdcall16far FUN_1050_1856(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  undefined2 uVar7;
  int iVar8;
  int unaff_SS;
  uint *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  long lVar12;
  undefined4 uVar13;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_28 [4];
  int local_18;
  uint *local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  piVar4 = (int *)*param_1;
  iVar5 = ((int *)param_1)[1];
  puVar6 = (uint *)(int *)param_1;
  local_12._2_2_ = iVar5;
  switch(((int *)param_1)[4] + -1) {
  case 0:
  case 10:
  case 0x15:
  case 0x2a:
  case 0x2b:
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    break;
  case 2:
    puVar6 = (uint *)FUN_15c8_177e(1,*(long **)((int *)param_1 + 5),(undefined4 *)(int *)param_1,
                                   param_1._2_2_);
    break;
  case 3:
    FUN_13e0_08ac(1,'\0',*(long **)(piVar4 + 10),*(long **)((int *)param_1 + 5),(int *)param_1,
                  param_1._2_2_);
    puVar9 = (uint *)FUN_1080_08cc(7,(undefined4 *)(int *)param_1,param_1._2_2_);
    puVar6 = (uint *)puVar9;
    break;
  case 5:
    puVar6 = (uint *)FUN_15c8_156a(0x6564694d,(int *)param_1,param_1._2_2_);
    break;
  case 6:
    puVar6 = (uint *)FUN_15c8_16cc(*(long **)((int *)param_1 + 5),(undefined4 *)param_1);
    break;
  case 7:
    local_a = local_a & 0xffffff;
    local_6 = (uint *)((ulong)local_6 & 0xffffff);
    uVar3 = FUN_15c0_f128((int *)CONCAT22(iVar5,piVar4));
    if ((char)uVar3 != '\0') {
      local_6 = (uint *)CONCAT13(1,(undefined3)local_6);
    }
    if (local_6._3_1_ == '\0') {
      piVar4 = (int *)FUN_1010_0052(*(undefined4 *)((int *)param_1 + 2));
      uVar3 = FUN_15c0_eb82((char *)CONCAT22(unaff_SS,(char *)((int)&local_a + 3)),'\0',
                            *(long *)((int *)param_1 + 2),piVar4,iVar5);
      *(uint *)0x4656 = uVar3;
      if (local_a._3_1_ != '\0') {
        local_6 = (uint *)CONCAT13(1,(undefined3)local_6);
      }
    }
    if (local_6._3_1_ == '\0') {
      local_32 = (int *)CONCAT22(DAT_1628_1c1c,(int *)0x4656);
      if (*(int *)0x4656 == 0) {
        *(undefined2 *)0x4656 = 0x1f6;
      }
      iVar5 = *local_32;
      goto LAB_1050_1a12;
    }
    puVar10 = (undefined4 *)FUN_15c0_e26a((int)*(undefined4 *)((int *)param_1 + 2));
    uVar7 = (undefined2)((ulong)puVar10 >> 0x10);
    local_6 = (uint *)CONCAT22(uVar7,(uint *)local_6);
    FUN_1078_05da(CONCAT13(*(int *)((undefined4 *)puVar10 + 2) >> 0xf,
                           (int3)*(int *)((undefined4 *)puVar10 + 2)),*puVar10,&local_2e,unaff_SS);
    ((int *)param_1)[5] = (int)&local_2e;
    ((int *)param_1)[6] = unaff_SS;
    ((int *)param_1)[4] = 3;
    goto LAB_1050_19e9;
  case 8:
    FUN_1410_0096(DAT_1628_267e,local_28,unaff_SS);
    ((int *)param_1)[5] = (int)local_28;
    ((int *)param_1)[6] = unaff_SS;
    ((int *)param_1)[4] = 4;
LAB_1050_19e9:
    puVar6 = FUN_1040_05c2((uint *)(int *)param_1,param_1._2_2_);
    break;
  case 9:
    ((int *)param_1)[4] = 8;
    FUN_1040_05c2((uint *)(int *)param_1,param_1._2_2_);
    iVar5 = *(int *)0x4656;
    goto LAB_1050_1a12;
  case 0xe:
    puVar6 = (uint *)FUN_15c8_17b6(param_1);
    break;
  case 0xf:
    FUN_1048_05e6(*(undefined4 *)((int *)param_1 + 2));
    iVar5 = local_12._2_2_;
    local_36 = (int *)CONCAT22(local_12._2_2_,piVar4);
    FUN_15d0_964e((long *)(piVar4 + 10),local_12._2_2_);
    puVar6 = (uint *)FUN_15c0_f250(0,0,local_36);
    *(byte *)((int)piVar4 + 0xd) = *(byte *)((int)piVar4 + 0xd) & 0xf7;
    break;
  case 0x10:
    puVar6 = (uint *)FUN_13e0_0d66((undefined4 *)param_1);
    break;
  case 0x11:
    puVar6 = (uint *)FUN_13e0_0f08((undefined4 *)param_1);
    break;
  case 0x13:
    puVar6 = (uint *)FUN_13e0_0d8e((undefined4 *)(int *)param_1,param_1._2_2_);
    break;
  case 0x17:
    ((int *)param_1 + 0xd)[0] = 0x40;
    ((int *)param_1 + 0xd)[1] = 0;
    if (((*(byte *)((int)piVar4 + 0xd) & 8) != 0) && (*(long *)(piVar4 + 10) != 0)) {
      puVar11 = (uint *)FUN_1018_03ac(*(undefined4 *)(piVar4 + 10));
      puVar6 = (uint *)puVar11;
      puVar9 = (uint *)((int *)param_1 + 0xd);
      uVar3 = *puVar9;
      *puVar9 = *puVar9 + (int)puVar6;
      ((int *)param_1)[0xe] =
           ((int *)param_1)[0xe] + (int)((ulong)puVar11 >> 0x10) + (uint)CARRY2(uVar3,(uint)puVar6);
    }
    break;
  case 0x19:
    piVar4 = (int *)FUN_1010_0bd8(0,0,0,0,(undefined2 *)*(undefined2 **)((int *)param_1 + 0xb),
                                  (int)((ulong)*(undefined2 **)((int *)param_1 + 0xb) >> 0x10));
    ((int *)param_1)[0xd] = -0x32;
    goto LAB_1050_1b20;
  case 0x20:
    local_12 = (int *)CONCAT22(iVar5,piVar4);
    piVar4 = (int *)((int *)param_1)[5];
    iVar5 = ((int *)param_1)[6];
    local_a = CONCAT22(iVar5,(undefined2)local_a);
    local_e = 0;
    if (((*piVar4 == 0x23e) && (piVar4[1] == 0)) && ((piVar4[2] == 0x241 && (piVar4[3] == 0)))) {
      local_6 = (uint *)0x0;
      lVar12 = FUN_1450_05f4((undefined2 *)CONCAT22(unaff_SS,&local_6),
                             *(undefined4 *)((int *)param_1 + 2));
      uVar3 = (uint)((ulong)lVar12 >> 0x10);
      iVar5 = (int)lVar12;
      local_e = (ulong)uVar3 << 0x10;
      if ((local_6 == (uint *)0x0) || (uVar3 != 0 || iVar5 != 0)) goto LAB_1050_1c20;
      iVar8 = local_6._2_2_;
LAB_1050_1b9b:
      piVar4[4] = (int)(uint *)local_6;
      piVar4[5] = iVar8;
    }
    else {
      if ((*piVar4 == 0x2e8) && (piVar4[1] == 0)) {
        local_6 = *(uint **)local_12;
        (piVar4 + 4)[0] = 0;
        (piVar4 + 4)[1] = 0;
        if (piVar4[2] == 0x2aa && piVar4[3] == 0) {
          local_e._0_2_ = 0;
          iVar2 = (int)local_e;
          iVar5 = 0;
          if (local_6 == (uint *)0x0) goto LAB_1050_1c20;
          lVar12 = FUN_11b8_0c4a(6,(undefined4 *)local_6);
          iVar8 = (int)((ulong)lVar12 >> 0x10);
          if ((lVar12 < 0) || ((iVar8 == 0 && ((int)lVar12 == 0)))) goto LAB_1050_1c20;
          local_6._0_2_ = FUN_11a8_00a8(6,(undefined4 *)local_6);
          iVar5 = iVar2;
          goto LAB_1050_1b9b;
        }
        iVar5 = 0xbbc;
      }
      else {
        (piVar4 + 4)[0] = 0;
        (piVar4 + 4)[1] = 0;
        iVar5 = 0xbbb;
      }
      local_e = -0x7ffc0000;
    }
LAB_1050_1c20:
    ((int *)param_1)[0xd] = iVar5;
    ((int *)param_1)[0xe] = (int)local_e._2_2_;
    return local_e._2_2_;
  case 0x21:
    local_12 = (int *)CONCAT22(iVar5,piVar4);
    piVar4 = (int *)((int *)param_1)[5];
    iVar5 = ((int *)param_1)[6];
    local_6 = (uint *)CONCAT22(iVar5,(uint *)local_6);
    local_16 = (uint *)0x0;
    if ((((*piVar4 == 0x23e) && (piVar4[1] == 0)) && (piVar4[2] == 0x241)) && (piVar4[3] == 0)) {
      local_a = CONCAT22(piVar4[5],(undefined2)local_a);
      local_16 = (uint *)FUN_1450_0852((undefined4 *)piVar4[4],piVar4[5],
                                       *(long *)((int *)param_1 + 2));
    }
    else if ((*piVar4 == 0x2e8) && (piVar4[1] == 0)) {
      if (piVar4[2] == 0x2aa && piVar4[3] == 0) {
        local_6 = (uint *)CONCAT22(iVar5,piVar4);
        puVar1 = (undefined4 *)piVar4[4];
        iVar5 = piVar4[5];
        local_e = CONCAT22(iVar5,(int)local_e);
        local_a = FUN_1068_03d0((undefined4 *)CONCAT22(iVar5,puVar1));
        FUN_1010_03d6(&local_18,unaff_SS,(undefined2 *)CONCAT22(iVar5,puVar1));
        uVar13 = *puVar1;
        FUN_15c0_f450((int)local_a,
                      CONCAT13((char)((ulong)uVar13 >> 8),
                               CONCAT12((char)uVar13,(int)(local_a >> 0x10))),
                      CONCAT22(6,(int)((ulong)uVar13 >> 0x10)),local_12);
        FUN_1010_0404();
        FUN_1220_0596(0x1009,*(long *)((int *)param_1 + 2));
      }
      else {
        local_16 = (uint *)0x80040bbc;
      }
    }
    else {
      local_16 = (uint *)0x80040bbb;
    }
    goto LAB_1050_1a13;
  case 0x22:
    local_16 = (uint *)FUN_1450_1aa8(*(undefined4 *)((int *)param_1 + 5));
    goto LAB_1050_1a13;
  case 0x23:
    local_6 = *(uint **)((int *)param_1 + 5);
    uVar13 = FUN_1040_06dc(0,local_6,0x22,*(undefined4 *)((int *)param_1 + 2));
    piVar4 = (int *)((ulong)uVar13 >> 0x10);
    iVar5 = (int)uVar13;
    local_a._2_2_ = piVar4;
    if (piVar4 == (int *)0x0 && iVar5 == 0) {
      uVar13 = FUN_1040_06dc(0,local_6,0x23,*(undefined4 *)((int *)param_1 + 2));
      local_a._2_2_ = (int *)((ulong)uVar13 >> 0x10);
      iVar5 = (int)uVar13;
    }
    ((int *)param_1)[0xd] = iVar5;
    ((int *)param_1)[0xe] = (int)local_a._2_2_;
    return local_a._2_2_;
  case 0x24:
    local_16 = (uint *)FUN_15c8_18b4(*(uint **)((int *)param_1 + 5),*(ulong *)((int *)param_1 + 2));
    goto LAB_1050_1a13;
  case 0x25:
    ((int *)param_1 + 0xd)[0] = 0x7df;
    ((int *)param_1 + 0xd)[1] = -0x7ffc;
    return (int *)param_1;
  case 0x26:
    local_16 = (uint *)FUN_15c8_1e90();
    goto LAB_1050_1a13;
  case 0x27:
    local_16 = (uint *)FUN_15c8_1e96();
    goto LAB_1050_1a13;
  case 0x2d:
    piVar4 = (int *)((int *)param_1)[5];
    iVar5 = ((int *)param_1)[6];
    piVar4[0] = 0;
    piVar4[1] = 0;
    (piVar4 + 2)[0] = 0;
    (piVar4 + 2)[1] = 0;
    return piVar4;
  case 0x2e:
    ((int *)param_1)[0xd] = -1;
    piVar4 = (int *)param_1;
LAB_1050_1b20:
    ((int *)param_1)[0xe] = -1;
    return piVar4;
  case 0x2f:
    iVar5 = FUN_15c8_15e6((undefined4 *)(int *)param_1,param_1._2_2_);
LAB_1050_1a12:
    local_16 = (uint *)(long)iVar5;
LAB_1050_1a13:
    ((int *)param_1)[0xd] = (int)(uint *)local_16;
    ((int *)param_1)[0xe] = (int)((ulong)local_16 >> 0x10);
    puVar6 = (uint *)local_16;
    break;
  case 0x30:
    puVar6 = (uint *)FUN_15c8_16a6((undefined4 *)(int *)param_1,param_1._2_2_);
  }
  return (int *)puVar6;
}


