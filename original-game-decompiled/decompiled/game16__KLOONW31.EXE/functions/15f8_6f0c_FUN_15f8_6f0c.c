
/* ==== FUN_15f8_6f0c @ 15f8:6f0c ==== 
 * signature: undefined __stdcall16far FUN_15f8_6f0c(long * param_1, char param_2, int param_3, int param_4, uint * param_5, int * param_6)
 * body: 15f8:6f0c-15f8:6f32;15f8:6f46-15f8:7062;15f8:7064-15f8:7094;15f8:7096-15f8:70c6;15f8:70c8-15f8:70f6;15f8:70f8-15f8:7126;15f8:7128-15f8:7156;15f8:7158-15f8:716a;15f8:71e8-15f8:71fc;15f8:71fe-15f8:7212;15f8:7214-15f8:72cc;15f8:72ce-15f8:731a;15f8:731c-15f8:7330;15f8:7332-15f8:7338;15f8:733a-15f8:7346;15f8:7348-15f8:735c;15f8:735e-15f8:736a;15f8:736c-15f8:7380;15f8:7382-15f8:7396;15f8:7398-15f8:73ac;15f8:73ae-15f8:73fa;15f8:73fc-15f8:740c;15f8:740e-15f8:743a;15f8:743c-15f8:747a;15f8:747c-15f8:74a6;15f8:74a8-15f8:74b2;15f8:74b4-15f8:74c6;15f8:74c8-15f8:75bc;15f8:75be-15f8:75f4;15f8:75f6-15f8:763e;15f8:7640-15f8:76dc;15f8:76de-15f8:7708;15f8:770a-15f8:7716;15f8:7718-15f8:7742;15f8:7744-15f8:7750;15f8:7752-15f8:777c;15f8:777e-15f8:778a;15f8:778c-15f8:77b6;15f8:77b8-15f8:77c4;15f8:77c6-15f8:77f0;15f8:77f2-15f8:77fe;15f8:7800-15f8:782a;15f8:782c-15f8:7838;15f8:783a-15f8:7846;15f8:7848-15f8:7872;15f8:7874-15f8:7916;15f8:7918-15f8:7924;15f8:7926-15f8:7950;15f8:7952-15f8:795e;15f8:7960-15f8:798a;15f8:798c-15f8:7998;15f8:799a-15f8:79c4;15f8:79c6-15f8:79d2;15f8:79d4-15f8:79fe;15f8:7a00-15f8:7a0c;15f8:7a0e-15f8:7a38;15f8:7a3a-15f8:7a44;15f8:7a46-15f8:7a52;15f8:7a54-15f8:7a7e;15f8:7a80-15f8:7a8a;15f8:7a8c-15f8:7a98;15f8:7a9a-15f8:7ac4;15f8:7ac6-15f8:7ad0;15f8:7ad2-15f8:7ade;15f8:7ae0-15f8:7aec;15f8:7aee-15f8:7afa;15f8:7afc-15f8:7b08;15f8:7b0a-15f8:7bb0;15f8:7bb2-15f8:7bbe;15f8:7bc0-15f8:7bea;15f8:7bec-15f8:7bf8;15f8:7bfa-15f8:7c24;15f8:7c26-15f8:7c6a;15f8:7c6c-15f8:7cb8;15f8:7cba-15f8:7cd4;15f8:7cd6-15f8:7ce2;15f8:7ce4-15f8:7d99
 */

void __stdcall16far
FUN_15f8_6f0c(long *param_1,char param_2,int param_3,int param_4,uint *param_5,int *param_6)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined3 extraout_var;
  int in_DX;
  int iVar5;
  undefined2 unaff_SS;
  ulong uVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  long *plVar10;
  byte local_13e [262];
  uint local_38;
  int local_36;
  uint local_34;
  int local_32;
  uint local_30;
  int local_2e;
  uint local_2c;
  int local_2a;
  undefined4 local_28 [2];
  undefined4 *local_20;
  undefined4 local_1c;
  long local_18;
  long local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_c._0_2_ = FUN_1618_47c6(param_6);
  plVar10 = (long *)param_1;
  switch(param_4) {
  case 0xb:
  case 0xc:
    uVar3 = FUN_15f8_929c(0x23,(uint *)CONCAT22(unaff_SS,&local_c),&UNK_10a0_09d0,param_5);
    if ((char)uVar3 == '\0') {
      return;
    }
    uVar3 = FUN_1520_05c4((undefined4 *)CONCAT22(unaff_SS,&local_c));
    cVar2 = (char)uVar3;
    break;
  case 0xd:
    uVar3 = FUN_15f8_929c(0x4f,(uint *)CONCAT22(unaff_SS,&local_c),&UNK_11f0_0c80,param_5);
    if ((char)uVar3 == '\0') {
      return;
    }
    uVar3 = FUN_15f8_a1f6(&local_c,unaff_SS);
    cVar2 = (char)uVar3;
    break;
  case 0xe:
    uVar3 = FUN_15f8_929c(0x51,(uint *)CONCAT22(unaff_SS,&local_c),&UNK_11f0_0c80,param_5);
    if ((char)uVar3 == '\0') {
      return;
    }
    uVar6 = FUN_15f8_a232(&local_c,unaff_SS);
    in_DX = (int)(uVar6 >> 0x10);
    cVar2 = (char)uVar6;
    break;
  case 0xf:
    uVar3 = FUN_15f8_929c(0x53,(uint *)CONCAT22(unaff_SS,&local_c),&UNK_11f0_0c80,param_5);
    if ((char)uVar3 == '\0') {
      return;
    }
    uVar3 = FUN_15f8_a26e(&local_c,unaff_SS);
    cVar2 = (char)uVar3;
    break;
  case 0x10:
    uVar3 = FUN_15f8_929c(0x55,(uint *)CONCAT22(unaff_SS,&local_c),&UNK_11f0_0c80,param_5);
    if ((char)uVar3 == '\0') {
      return;
    }
    uVar3 = FUN_15f8_a2aa(&local_c,unaff_SS);
    cVar2 = (char)uVar3;
    break;
  case 0x11:
    uVar3 = FUN_15f8_929c(0x57,(uint *)CONCAT22(unaff_SS,&local_c),&UNK_11f0_0c80,param_5);
    if ((char)uVar3 == '\0') {
      return;
    }
    uVar3 = FUN_15f8_a2e6(&local_c,unaff_SS);
    cVar2 = (char)uVar3;
    break;
  case 0x12:
    uVar3 = FUN_15f8_929c(0x59,(uint *)CONCAT22(unaff_SS,&local_c),&UNK_11f0_0c80,param_5);
    if ((char)uVar3 == '\0') {
      return;
    }
    uVar3 = FUN_15f8_a322(&local_c,unaff_SS);
    cVar2 = (char)uVar3;
    break;
  case 0x13:
    uVar3 = FUN_15f8_929c(0x5b,(uint *)CONCAT22(unaff_SS,&local_c),&UNK_11f0_0c80,param_5);
    if ((char)uVar3 == '\0') {
      return;
    }
    uVar3 = FUN_15f8_a35e(&local_c,unaff_SS);
    cVar2 = (char)uVar3;
    break;
  default:
    if (param_3 == 10) {
      FUN_15f8_91c2((uint *)CONCAT22(unaff_SS,&local_c),(undefined *)0xc80,0x11f0,param_5);
      uVar6 = FUN_1520_0254();
      goto LAB_15f8_6f6b;
    }
    uVar3 = FUN_15f8_929c(0x23,(uint *)CONCAT22(unaff_SS,&local_c),&UNK_11f0_0c80,param_5);
    if ((char)uVar3 == '\0') {
      return;
    }
    if (((2 < param_3) && (!SBORROW2(param_3,3))) &&
       ((param_3 == 7 || param_3 + -3 < 4 || (param_3 == 0x11)))) {
      uVar3 = FUN_10a8_1858(&local_c,unaff_SS);
      cVar2 = (char)uVar3;
      break;
    }
    goto LAB_15f8_7158;
  }
  if (cVar2 == '\0') {
    FUN_14f0_010a();
    return;
  }
LAB_15f8_7158:
  uVar1 = (undefined1)unaff_SS;
  uVar9 = (undefined1)((uint)unaff_SS >> 8);
  switch(param_3) {
  case 1:
    FUN_15f8_6bec(param_1,param_2,(long *)CONCAT22(unaff_SS,&local_c));
    break;
  case 2:
    FUN_15f8_6c52(param_1,param_2,(long *)CONCAT22(unaff_SS,&local_c));
    break;
  case 3:
    uVar4 = FUN_15f8_6a2c((long *)CONCAT22(unaff_SS,&local_18),
                          (uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_14)),param_4,
                          (int *)CONCAT22(unaff_SS,&local_c));
    if ((char)uVar4 != '\0') {
      FUN_15f8_67fc(local_18,local_14,param_1,param_2,(long *)CONCAT22(unaff_SS,&local_c));
    }
    break;
  case 4:
    uVar4 = FUN_15f8_6a2c((long *)CONCAT22(unaff_SS,&local_18),
                          (uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_14)),param_4,
                          (int *)CONCAT22(unaff_SS,&local_c));
    if ((char)uVar4 != '\0') {
      FUN_15f8_6872(local_18,local_14,param_1,param_2,(long *)CONCAT22(unaff_SS,&local_c));
    }
    break;
  case 5:
    uVar4 = FUN_15f8_6a2c((long *)CONCAT22(unaff_SS,&local_18),
                          (uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_14)),param_4,
                          (int *)CONCAT22(unaff_SS,&local_c));
    if ((char)uVar4 != '\0') {
      FUN_15f8_6922(local_14,param_1,param_2,(long *)CONCAT22(unaff_SS,&local_c));
    }
    break;
  case 6:
    FUN_15f8_6b2c(param_1,param_2,(long *)CONCAT22(unaff_SS,&local_c));
    break;
  case 7:
    uVar4 = FUN_15f8_6a2c((long *)CONCAT22(unaff_SS,&local_18),
                          (uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_14)),param_4,
                          (int *)CONCAT22(unaff_SS,&local_c));
    if ((char)uVar4 != '\0') {
      FUN_15f8_68d0(local_18,local_14,param_1,param_2,(long *)CONCAT22(unaff_SS,&local_c));
    }
    break;
  case 8:
    FUN_15f8_6d04(param_1,param_2,(undefined4 *)CONCAT22(unaff_SS,&local_c));
    break;
  case 9:
    FUN_15f8_6b96(param_1,param_2,(uint *)CONCAT22(unaff_SS,&local_c));
    break;
  case 10:
    local_6._2_2_ = local_c._2_2_;
    goto LAB_15f8_7335;
  case 0xb:
    uVar6 = FUN_1520_0554((undefined4 *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_6f6b;
  case 0xc:
    FUN_15f8_6d6e(param_1,param_2,(long *)CONCAT22(unaff_SS,&local_c));
    break;
  case 0xd:
    uVar6 = FUN_1520_08d6(&local_c,unaff_SS);
    goto LAB_15f8_6f6b;
  case 0xe:
    FUN_15f8_6e1a(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_c));
    break;
  case 0xf:
    FUN_15f8_6e70(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_c));
    break;
  case 0x10:
    FUN_15f8_6dc4(param_1,param_2,(long *)CONCAT22(unaff_SS,&local_c));
    break;
  case 0x11:
    uVar4 = FUN_15f8_6a2c((long *)CONCAT22(unaff_SS,&local_18),
                          (uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_14)),param_4,
                          (int *)CONCAT22(unaff_SS,&local_c));
    if ((char)uVar4 != '\0') {
      FUN_15f8_69da(local_18,local_14,param_1,param_2,(long *)CONCAT22(unaff_SS,&local_c));
    }
    break;
  case 0x12:
    FUN_15f8_6ec6(param_1,param_2,(long *)CONCAT22(unaff_SS,&local_c));
    break;
  case 0x13:
    FUN_15f8_6cd6(plVar10,param_1._2_2_,(ulong *)CONCAT22(unaff_SS,&local_c));
    break;
  case 0x14:
    if (param_2 != '\0') {
      cVar2 = FUN_1090_0366(param_1);
      if (cVar2 == '\0') {
        return;
      }
      FUN_1518_0518((ulong *)plVar10[1],&local_c,unaff_SS);
      return;
    }
    puVar7 = FUN_1518_047e((undefined4 *)CONCAT22(unaff_SS,&local_c));
    iVar5 = (int)((ulong)puVar7 >> 0x10);
    *(uint **)(plVar10 + 1) = (uint *)puVar7;
    *(int *)((int)plVar10 + 6) = iVar5;
    if (iVar5 == 0 && (int)plVar10[1] == 0) {
      FUN_10b0_0ee6((byte *)0x16280900,plVar10,param_1._2_2_);
      return;
    }
    goto LAB_15f8_7569;
  case 0x15:
    uVar3 = FUN_1518_05b2((undefined4 *)CONCAT22(unaff_SS,&local_c));
    cVar2 = (char)uVar3;
    goto LAB_15f8_7c84;
  case 0x16:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1518_0738(local_10._2_2_ == 0 && (int)local_10 == 0,&local_c,unaff_SS);
      return;
    }
    uVar3 = FUN_1518_06e4(&local_c,unaff_SS);
    local_6._2_2_ = (uint)((char)uVar3 == '\0');
    goto LAB_15f8_7335;
  case 0x17:
    if (param_2 != '\0') {
      cVar2 = FUN_1090_0366(param_1);
      if (cVar2 == '\0') {
        return;
      }
      FUN_1080_0e36((char *)local_13e,unaff_SS,(undefined2 *)(undefined2 *)plVar10[1],
                    (int)((ulong)plVar10[1] >> 0x10));
      uVar4 = FUN_1518_0e36((byte *)CONCAT13(uVar9,CONCAT12(uVar1,local_13e)),
                            (long *)CONCAT22(unaff_SS,&local_c));
      local_6 = (long)(int)uVar4;
LAB_15f8_7501:
      FUN_1058_078a(*(long *)0xbd76,(long *)*(undefined4 *)0xbd7a);
      uVar3 = DAT_1628_1dc0;
      *(undefined4 *)0xbd76 = 4;
      *(long *)0xbd7a = local_6;
      return;
    }
    FUN_1518_0d86((byte *)CONCAT13(uVar9,CONCAT12(uVar1,local_13e)),
                  (undefined4 *)CONCAT22(unaff_SS,&local_c));
    puVar7 = FUN_10a0_18f8((byte *)CONCAT22(unaff_SS,local_13e));
    iVar5 = (int)((ulong)puVar7 >> 0x10);
    *(uint **)(plVar10 + 1) = (uint *)puVar7;
    *(int *)((int)plVar10 + 6) = iVar5;
    if (iVar5 == 0 && (int)plVar10[1] == 0) {
      return;
    }
LAB_15f8_7569:
    *(undefined2 *)param_1 = 1;
    goto LAB_15f8_7d8e;
  case 0x18:
    FUN_1518_0a2c((long *)CONCAT13(uVar9,CONCAT12(uVar1,&local_38)),&local_c,unaff_SS);
    uVar6 = CONCAT22((local_2a - local_32) - (uint)(local_2c < local_34),local_2c - local_34);
    goto LAB_15f8_6f6b;
  case 0x19:
    FUN_1518_0a2c((long *)CONCAT13(uVar9,CONCAT12(uVar1,&local_38)),&local_c,unaff_SS);
    uVar6 = CONCAT22((local_2e - local_36) - (uint)(local_30 < local_38),local_30 - local_38);
    goto LAB_15f8_6f6b;
  case 0x1a:
    uVar1 = FUN_1518_0be6((undefined4 *)CONCAT22(unaff_SS,&local_c));
    local_6._2_2_ = (uint)CONCAT31(extraout_var,uVar1);
    goto LAB_15f8_7335;
  case 0x1b:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      local_6 = CONCAT22((int)local_10,1);
      FUN_1518_0cc0((ulong *)CONCAT13(uVar9,CONCAT12(uVar1,&local_6)),&local_c,unaff_SS);
      return;
    }
    local_6._0_2_ = 1;
    FUN_1518_0c34((undefined2 *)CONCAT13(uVar9,CONCAT12(uVar1,&local_6)),&local_c,unaff_SS);
    goto LAB_15f8_7335;
  case 0x1c:
    if (param_2 == '\0') {
      FUN_1518_0d2c(CONCAT13(uVar9,CONCAT12(uVar1,local_28)),
                    (undefined4 *)CONCAT22(unaff_SS,&local_c));
      FUN_15f0_37e4(param_1,(undefined4 *)CONCAT22(unaff_SS,local_28));
    }
    else {
      uVar3 = FUN_15f0_379a((uint *)CONCAT13(uVar9,CONCAT12(uVar1,local_28)),plVar10,param_1._2_2_);
      if ((char)uVar3 != '\0') {
        FUN_1518_0d48();
      }
    }
    break;
  case 0x1d:
    if (param_2 == '\0') {
      FUN_1518_0a2c((long *)CONCAT13(uVar9,CONCAT12(uVar1,&local_38)),&local_c,unaff_SS);
      FUN_15f0_3084(param_1,(undefined4 *)CONCAT22(unaff_SS,&local_38));
    }
    else {
      FUN_15f0_303a((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_38)),plVar10,param_1._2_2_);
      FUN_1518_0b28((int *)&local_38,unaff_SS,&local_c,unaff_SS);
    }
    break;
  case 0x1e:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1518_0666((int)local_10,&local_c,unaff_SS);
      return;
    }
    local_6._2_2_ = FUN_1518_05ec((undefined4 *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7335;
  case 0x1f:
    if (param_2 == '\0') {
      uVar6 = FUN_1518_092e((undefined4 *)CONCAT22(unaff_SS,&local_c));
      goto LAB_15f8_6f6b;
    }
    uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
    if ((char)uVar3 != '\0') {
      FUN_1518_0802(local_10,&local_c,unaff_SS);
    }
    break;
  case 0x20:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1518_0792((char)local_10,&local_c,unaff_SS);
      return;
    }
    cVar2 = FUN_1518_07d0((undefined4 *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7c84;
  case 0x21:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1520_0674((char)local_10,&local_c,unaff_SS);
      return;
    }
    cVar2 = FUN_1520_06a6((int *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7c84;
  case 0x22:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1518_09bc((char)local_10,&local_c,unaff_SS);
      return;
    }
    cVar2 = FUN_1518_09fa((undefined4 *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7c84;
  case 0x23:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1520_06be((char)local_10,(long *)CONCAT22(unaff_SS,&local_c));
      return;
    }
    cVar2 = FUN_1520_06d6((int *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7c84;
  case 0x24:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1520_06ea((char)local_10,(long *)CONCAT22(unaff_SS,&local_c));
      return;
    }
    cVar2 = FUN_1520_070a((int *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7c84;
  case 0x25:
    uVar6 = FUN_1528_06f8(&local_c,unaff_SS);
    goto LAB_15f8_6f6b;
  case 0x26:
    if (param_2 != '\0') {
      uVar4 = FUN_15f8_67ba((long *)&local_20,unaff_SS,param_1);
      if ((char)uVar4 == '\0') {
        return;
      }
      local_6 = FUN_1528_07e2(local_20,(long *)CONCAT22(unaff_SS,&local_c));
      goto LAB_15f8_7501;
    }
    uVar8 = FUN_1528_07ba((undefined4 *)CONCAT22(unaff_SS,&local_c));
    iVar5 = (int)((ulong)uVar8 >> 0x10);
    *(int *)(plVar10 + 1) = (int)uVar8;
    *(int *)((int)plVar10 + 6) = iVar5;
    if (iVar5 == 0 && (int)plVar10[1] == 0) {
      return;
    }
    FUN_15f8_678e((undefined4 *)(undefined4 *)plVar10[1],(int)((ulong)plVar10[1] >> 0x10));
    *(undefined2 *)param_1 = 6;
    goto LAB_15f8_7d8e;
  case 0x27:
    if (param_2 != '\0') {
      uVar3 = FUN_14f0_028a((undefined2 *)CONCAT13(uVar9,CONCAT12(uVar1,&local_8)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1528_0186(local_8,CONCAT11(local_8 >> 0xf,local_8 >> 0xf),&local_c,unaff_SS);
      return;
    }
    uVar3 = FUN_1528_0136((undefined4 *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7cc7;
  case 0x28:
    if (param_2 == '\0') {
      uVar6 = FUN_1528_01fa((undefined4 *)CONCAT22(unaff_SS,&local_c));
      goto LAB_15f8_6f6b;
    }
    uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
    if ((char)uVar3 != '\0') {
      FUN_1528_022a((char)local_10,(int)((ulong)local_10 >> 0x10),&local_c,unaff_SS);
    }
    break;
  case 0x29:
    if (param_2 == '\0') {
      uVar6 = FUN_1528_0266((undefined4 *)CONCAT22(unaff_SS,&local_c));
      goto LAB_15f8_6f6b;
    }
    uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
    if ((char)uVar3 != '\0') {
      FUN_1528_0296((char)local_10,(int)((ulong)local_10 >> 0x10),&local_c,unaff_SS);
    }
    break;
  case 0x2a:
    if (param_2 == '\0') {
      uVar6 = FUN_1528_02d2((undefined4 *)CONCAT22(unaff_SS,&local_c));
      goto LAB_15f8_6f6b;
    }
    uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
    if ((char)uVar3 != '\0') {
      FUN_1528_0302((int)local_10,(int)((ulong)local_10 >> 0x10),&local_c,unaff_SS);
    }
    break;
  case 0x2b:
    if (param_2 == '\0') {
      uVar6 = FUN_1528_033e((undefined4 *)CONCAT22(unaff_SS,&local_c));
      goto LAB_15f8_6f6b;
    }
    uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
    if ((char)uVar3 != '\0') {
      FUN_1528_036e((char)local_10,(int)((ulong)local_10 >> 0x10),&local_c,unaff_SS);
    }
    break;
  case 0x2c:
    if (param_2 == '\0') {
      uVar6 = FUN_1528_03aa((undefined4 *)CONCAT22(unaff_SS,&local_c));
      goto LAB_15f8_6f6b;
    }
    uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
    if ((char)uVar3 != '\0') {
      FUN_1528_03da((char)local_10,(int)((ulong)local_10 >> 0x10),&local_c,unaff_SS);
    }
    break;
  case 0x2d:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1528_0450(local_10._2_2_ != 0 || (int)local_10 != 0,&local_c,unaff_SS);
      return;
    }
    cVar2 = FUN_1528_0416((undefined4 *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7c84;
  case 0x2e:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1528_04ec(local_10._2_2_ != 0 || (int)local_10 != 0,&local_c,unaff_SS);
      return;
    }
    cVar2 = FUN_1528_04ac((undefined4 *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7c84;
  case 0x2f:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1528_05b8(local_10._2_2_ != 0 || (int)local_10 != 0,&local_c,unaff_SS);
      return;
    }
    cVar2 = FUN_1528_057e((undefined4 *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7c84;
  case 0x30:
    uVar6 = FUN_1520_0bba(&local_c,unaff_SS);
    goto LAB_15f8_6f6b;
  case 0x31:
    uVar6 = FUN_1520_0c0c(&local_c,unaff_SS);
    goto LAB_15f8_6f6b;
  case 0x32:
    uVar6 = FUN_1520_0c5e(&local_c,unaff_SS);
    goto LAB_15f8_6f6b;
  case 0x33:
    if (param_2 != '\0') {
      uVar3 = FUN_14f0_028a((undefined2 *)CONCAT13(uVar9,CONCAT12(uVar1,&local_8)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1520_0960(local_8,CONCAT11(local_8 >> 0xf,local_8 >> 0xf),
                    (long *)CONCAT22(unaff_SS,&local_c));
      return;
    }
    uVar3 = FUN_1520_091c((undefined4 *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7cc7;
  case 0x34:
    if (param_2 != '\0') {
      uVar3 = FUN_14f0_028a((undefined2 *)CONCAT13(uVar9,CONCAT12(uVar1,&local_8)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1520_0a0a(local_8,CONCAT11(local_8 >> 0xf,local_8 >> 0xf),
                    (long *)CONCAT22(unaff_SS,&local_c));
      return;
    }
    uVar3 = FUN_1520_09bc((undefined4 *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7cc7;
  case 0x35:
    if (param_2 == '\0') {
      uVar6 = FUN_1520_0b4a((undefined4 *)CONCAT22(unaff_SS,&local_c));
      goto LAB_15f8_6f6b;
    }
    uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
    if ((char)uVar3 != '\0') {
      FUN_1520_0b7c((char)local_10,(int)((ulong)local_10 >> 0x10),&local_c,unaff_SS);
    }
    break;
  case 0x36:
    if (param_2 == '\0') {
      uVar6 = FUN_1520_0a74((undefined4 *)CONCAT22(unaff_SS,&local_c));
      goto LAB_15f8_6f6b;
    }
    uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
    if ((char)uVar3 != '\0') {
      FUN_1520_0aa4((int)local_10,(int)((ulong)local_10 >> 0x10),&local_c,unaff_SS);
    }
    break;
  case 0x37:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1520_0b0e(local_10._2_2_ != 0 || (int)local_10 != 0,&local_c,unaff_SS);
      return;
    }
    cVar2 = FUN_1520_0ae0((undefined4 *)CONCAT22(unaff_SS,&local_c));
    goto LAB_15f8_7c84;
  case 0x38:
    if (param_2 != '\0') {
      uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_10)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1528_0000(local_10._2_2_ != 0 || (int)local_10 != 0,&local_c,unaff_SS);
      return;
    }
    cVar2 = FUN_1528_0042((undefined4 *)CONCAT22(unaff_SS,&local_c));
LAB_15f8_7c84:
    local_6._2_2_ = (uint)cVar2;
LAB_15f8_7335:
    uVar6 = (ulong)(int)local_6._2_2_;
LAB_15f8_6f6b:
    *(int *)(plVar10 + 1) = (int)uVar6;
    *(undefined2 *)((int)plVar10 + 6) = (int)(uVar6 >> 0x10);
    return;
  case 0x39:
    if (param_2 != '\0') {
      uVar3 = FUN_14f0_028a((undefined2 *)CONCAT13(uVar9,CONCAT12(uVar1,&local_8)),param_1);
      if ((char)uVar3 == '\0') {
        return;
      }
      FUN_1528_00c2(local_8,CONCAT11(local_8 >> 0xf,local_8 >> 0xf),&local_c,unaff_SS);
      return;
    }
    uVar3 = FUN_1528_0078((undefined4 *)CONCAT22(unaff_SS,&local_c));
LAB_15f8_7cc7:
    *(undefined2 *)(plVar10 + 1) = uVar3;
    *(int *)((int)plVar10 + 6) = in_DX;
LAB_15f8_7d89:
    *(undefined2 *)param_1 = 8;
LAB_15f8_7d8e:
    *(undefined2 *)((int)plVar10 + 2) = 0;
    break;
  case 0x3a:
    uVar6 = FUN_1528_0614(&local_c,unaff_SS);
    goto LAB_15f8_6f6b;
  case 0x3b:
    uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_1c)),(long *)&DAT_1620_bcbe);
    if ((char)uVar3 == '\0') {
      return;
    }
    FUN_11c8_0062();
    uVar8 = FUN_1528_06b0(local_1c,&local_c,unaff_SS);
    in_DX = (int)((ulong)uVar8 >> 0x10);
    uVar3 = (undefined2)uVar8;
    goto LAB_15f8_7d73;
  case 0x3c:
    uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_1c)),(long *)&DAT_1620_bcbe);
    if ((char)uVar3 != '\0') {
      FUN_11c8_0062();
      uVar6 = FUN_1528_0736(local_1c,&local_c,unaff_SS);
      goto LAB_15f8_6f6b;
    }
    break;
  case 0x3d:
    uVar3 = FUN_1090_02c6((uint *)CONCAT13(uVar9,CONCAT12(uVar1,&local_1c)),(long *)&DAT_1620_bcbe);
    if ((char)uVar3 != '\0') {
      FUN_11c8_0062();
      uVar6 = FUN_1528_0778(local_1c,&local_c,unaff_SS);
      goto LAB_15f8_6f6b;
    }
    break;
  case 0x3e:
    uVar3 = FUN_1528_0652(&local_c,unaff_SS);
LAB_15f8_7d73:
    *(undefined2 *)(plVar10 + 1) = uVar3;
    *(int *)((int)plVar10 + 6) = in_DX;
    if (in_DX == 0 && (int)plVar10[1] == 0) {
      return;
    }
    goto LAB_15f8_7d89;
  }
  return;
}


