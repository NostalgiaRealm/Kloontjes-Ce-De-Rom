
/* ==== FUN_10f8_0ad2 @ 10f8:0ad2 ==== 
 * signature: int * __stdcall16far FUN_10f8_0ad2(undefined4 param_1, undefined1 param_2, long param_3, uint param_4, byte param_5, byte * param_6, undefined4 * param_7, undefined2 param_8, int * param_9, int param_10)
 * body: 10f8:0ad2-10f8:0b9c;10f8:0b9e-10f8:0bda;10f8:0bfe-10f8:0c48;10f8:0c4a-10f8:0c84;10f8:0c86-10f8:0c90;10f8:0c92-10f8:0d40;10f8:0d42-10f8:0d60;10f8:0d62-10f8:0d7c;10f8:0d7e-10f8:0e0e;10f8:0e10-10f8:0fb0;10f8:0fb2-10f8:0fc2;10f8:0fc4-10f8:100c;10f8:100e-10f8:1136;10f8:1138-10f8:1578;10f8:157a-10f8:15e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __stdcall16far
FUN_10f8_0ad2(undefined4 param_1,undefined1 param_2,long param_3,uint param_4,byte param_5,
             byte *param_6,undefined4 *param_7,undefined2 param_8,int *param_9,int param_10)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 extraout_DX;
  int *piVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined2 unaff_SS;
  bool bVar15;
  uint *puVar16;
  undefined2 uVar17;
  undefined4 uVar18;
  byte local_174 [256];
  undefined4 local_74;
  byte *local_70;
  int local_5a;
  int local_58;
  int local_56;
  int local_54;
  int local_52;
  int local_50;
  int local_4e;
  int local_4c;
  undefined1 local_4a [4];
  int local_46;
  int local_44;
  undefined4 local_42;
  undefined4 local_3e;
  int local_3a;
  int local_38;
  int local_36;
  int local_34;
  undefined4 local_32;
  undefined4 local_2e;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  undefined2 uStack_22;
  int local_20;
  int iStack_1e;
  long local_1c;
  int local_18;
  undefined4 local_16;
  int local_12;
  int *local_10;
  int iStack_e;
  int iStack_c;
  int *local_a;
  undefined4 local_6;
  
  iStack_e = 0;
  iStack_c = 0;
  iVar5 = FUN_10f8_07e2(0,0);
  if (iVar5 == -1) {
    return (int *)0x0;
  }
  local_42 = *param_7;
  local_3e = param_7[1];
  if ((((DAT_1628_0060 & 1) != 0) && (DAT_1628_0274 == 0)) &&
     ((param_4 == 0 || (((param_4 == 4 || (param_4 == 8)) || (param_4 == 0xc)))))) {
    FUN_1380_09e2(1,0,(int *)CONCAT22(unaff_SS,&local_42));
    param_8 = extraout_DX;
  }
  iVar5 = FUN_1028_06f4();
  _local_24 = CONCAT22(param_8,iVar5);
  local_28 = DAT_1628_2bf4;
  local_2e = 0;
  if ((param_6 == (byte *)0x0) || (*param_6 == 0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_1088_06d4(0,(uint)*param_6,local_174,unaff_SS,(byte *)param_6 + 1,
                          (int)((ulong)param_6 >> 0x10));
    local_6 = CONCAT22(iVar5,(int)local_6);
  }
  local_174[iVar5] = 0;
  local_a = param_9;
  if (param_9 == (int *)0x0) {
    local_a = FUN_1138_03fc(0x9c);
  }
  if ((int)((ulong)local_a >> 0x10) == 0 && (int *)local_a == (int *)0x0) {
    return (int *)0x0;
  }
  DAT_1628_2c4a = param_4 & 0xff;
  local_26 = 0;
  DAT_1628_1142 = 0;
  local_2a = 0;
  local_1c = 0;
  puVar13 = (undefined4 *)&DAT_1628_10f8;
  switch(param_4) {
  case 0:
    if (DAT_1628_0274 == 0) {
      local_16 = 0x44cc0000;
      iVar5 = GETSYSTEMMETRICS((undefined4 *)&DAT_1628_10f8,0x21);
      iVar7 = GETSYSTEMMETRICS(0x1778,0x20);
      DAT_1628_2c4a = DAT_1628_2c4a | 0x1000;
    }
    else if (DAT_1628_10f2 == 0) {
      local_28 = DAT_1628_2bf6;
      iVar5 = DAT_1628_2bf6;
      CLIENTTOSCREEN((undefined4 *)&DAT_1628_10f8,&local_2e,unaff_SS);
      local_16 = 0x84c800c0;
      local_1c = 1;
      uVar18 = CONCAT22(iVar5,8);
      uVar11 = 0x1778;
      iVar5 = GETSYSTEMMETRICS();
      iVar7 = GETSYSTEMMETRICS(0x1778,7,uVar11,uVar18);
      local_2a = 1;
    }
    else {
      local_16 = 0x44cc0040;
      iVar5 = GETSYSTEMMETRICS((undefined4 *)&DAT_1628_10f8,0x21);
      iVar7 = GETSYSTEMMETRICS(0x1778,0x20);
    }
    puVar13 = (undefined4 *)0x1778;
    GETSYSTEMMETRICS(0x1778,4);
    iStack_e = iVar5;
    iStack_c = iVar7;
    break;
  case 1:
    local_16 = 0x80400000;
    local_1c = 1;
    iStack_e = GETSYSTEMMETRICS((undefined4 *)&DAT_1628_10f8,8);
    goto LAB_10f8_0de7;
  case 2:
  case 3:
    if (DAT_1628_0274 == 0) {
      uVar6 = 0x4480;
    }
    else {
      uVar6 = 0x8080;
    }
    local_16 = (ulong)uVar6 << 0x10;
    goto LAB_10f8_0ddb;
  case 4:
  case 0x10:
    local_16 = 0x44c80000;
    goto LAB_10f8_0dd4;
  case 5:
    local_16 = 0x84c800c0;
    local_1c = 1;
    GETSYSTEMMETRICS((undefined4 *)&DAT_1628_10f8,4);
    iStack_e = GETSYSTEMMETRICS(0x1778,8);
    puVar13 = (undefined4 *)0x1778;
    iStack_c = GETSYSTEMMETRICS(0x1778,7);
    local_2a = 1;
    break;
  default:
    uVar6 = param_4 & 0xf;
    if (uVar6 == 0xf) {
      local_26 = 1;
      local_28 = DAT_1628_2bf6;
      local_16 = 0x80800000;
      iStack_c = 1;
      iStack_e = 1;
    }
    else if (uVar6 < 0x10) {
      cVar4 = (char)uVar6;
      if (cVar4 == '\x01') {
        DAT_1628_1142 = 1;
        local_26 = 1;
        local_28 = DAT_1628_2bf6;
        local_16 = 0x44c00000;
        local_1c = 8;
        iStack_e = DAT_1628_1120;
        iStack_c = DAT_1628_111e;
      }
      else {
        if (cVar4 == '\x03') {
          DAT_1628_1142 = 1;
          local_26 = 1;
          local_28 = DAT_1628_2bf6;
          local_16 = 0x44c00000;
          local_1c = 8;
          goto LAB_10f8_0c69;
        }
        if (cVar4 == '\x05') {
          local_16 = 0x44800000;
          goto LAB_10f8_0ddb;
        }
      }
    }
    break;
  case 8:
    local_16 = 0x44cd0000;
    puVar13 = (undefined4 *)0x1778;
    GETSYSTEMMETRICS((undefined4 *)&DAT_1628_10f8,4);
LAB_10f8_0c69:
    iStack_e = GETSYSTEMMETRICS(puVar13,0x21);
    puVar13 = (undefined4 *)0x1778;
    iStack_c = GETSYSTEMMETRICS(0x1778,0x20);
    DAT_1628_2c4a = DAT_1628_2c4a | 0x1000;
    break;
  case 0xc:
    local_16 = 0x44c90000;
LAB_10f8_0dd4:
    puVar13 = (undefined4 *)0x1778;
    GETSYSTEMMETRICS((undefined4 *)&DAT_1628_10f8,4);
LAB_10f8_0ddb:
    iStack_e = GETSYSTEMMETRICS(puVar13,6);
LAB_10f8_0de7:
    puVar13 = (undefined4 *)0x1778;
    iStack_c = GETSYSTEMMETRICS(0x1778);
  }
  local_12 = 0;
  if ((local_16 & 0x80000000) == 0) {
    if (local_26 == 0) {
      if ((DAT_1628_0274 != 0) && (DAT_1628_10f2 == 0)) {
        local_28 = DAT_1628_2bf6;
        local_16 = local_16 & 0xbfffffff;
        local_16 = local_16 | 0x80000000;
      }
      if (DAT_1628_0274 == 0) {
        local_12 = 1;
      }
    }
    else {
      DAT_1628_2c4a = DAT_1628_2c4a | 0x4000;
    }
    puVar14 = (undefined4 *)0x1778;
    CLIENTTOSCREEN(puVar13,&local_2e,unaff_SS);
  }
  else {
    DAT_1628_2c4a = DAT_1628_2c4a | 0x2000;
    puVar14 = puVar13;
  }
  if (DAT_1628_0274 != 0) {
    DAT_1628_2c4a = DAT_1628_2c4a | 0x8000;
  }
  iVar5 = local_28;
  GETCLIENTRECT(puVar14,local_4a,unaff_SS);
  local_52 = local_42._2_2_ - (int)local_2e;
  local_50 = (int)local_42 - local_2e._2_2_;
  if ((local_16._2_2_ & 0xc0) == 0xc0) {
    if (local_52 < -iStack_c) {
      local_52 = -iStack_c;
    }
    local_46 = local_46 - DAT_1628_023e;
    if ((local_46 < local_52) && (local_52 = local_46, local_46 < 0)) {
      local_52 = 0;
    }
    if (local_50 < -iStack_e) {
      local_50 = -iStack_e;
    }
    local_44 = local_44 - DAT_1628_0240;
    if ((local_44 < local_50) && (local_50 = local_44, local_44 < 0)) {
      local_50 = 0;
    }
  }
  local_4e = (local_52 - local_42._2_2_) + local_3e._2_2_;
  local_4c = (local_50 - (int)local_42) + (int)local_3e;
  FUN_10f8_0906((int *)CONCAT22(unaff_SS,&local_20),(int *)CONCAT22(unaff_SS,&iStack_1e),
                (int)local_3e - (int)local_42,local_3e._2_2_ - local_42._2_2_,local_1c,local_16,
                DAT_1628_1142,(int *)CONCAT22(unaff_SS,&local_52),(uint)(local_28 == DAT_1628_2bf4))
  ;
  iVar9 = local_50;
  iVar7 = local_52;
  DAT_1628_113c = 1;
  _DAT_1628_113e = local_a;
  local_6 = local_16;
  if ((_DAT_1628_2bf2 == 3) && ((local_16 & 0x90000) != 0)) {
    local_6 = local_16 & 0xfff6ffff;
  }
  if (((((DAT_1628_0060 & 1) == 0) || (local_28 != DAT_1628_2bf4)) || (local_1c != 0)) ||
     ((local_16 & 0x40000000) == 0)) {
    if (param_10 == 0) {
      param_10 = CREATEWINDOWEX(0x1778,0,DAT_1628_2be8,0,local_28,(int)_local_20,
                                (int)((ulong)_local_20 >> 0x10),local_50,local_52,(int)local_6,
                                local_6._2_2_,local_174,unaff_SS,(int)*(undefined4 *)0xf028,
                                (int)((ulong)*(undefined4 *)0xf028 >> 0x10),(int)local_1c);
    }
  }
  else {
    local_16 = local_16 | 0xd0000;
    local_6 = local_6 | 0xd0000;
    DAT_1628_2c4a = DAT_1628_2c4a | 0x200;
    local_74 = *(undefined4 *)0xf02c;
    local_70 = local_174;
    if ((DAT_1628_0061 & 0x20) == 0) {
      ISZOOMED(0x1778,DAT_1628_2bf6,iVar5);
    }
    FUN_1380_1242((undefined4 *)CONCAT22(unaff_SS,&local_74));
    param_10 = SENDMESSAGE(0x1380,&local_74,unaff_SS,0,0x220);
  }
  local_18 = iVar9;
  local_10 = (int *)iVar7;
  if (param_10 == 0) {
    _DAT_1628_113e = (int *)0x0;
    DAT_1628_113c = 0;
    return (int *)0x0;
  }
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_32));
  puVar16 = FUN_1130_05c4(0x18);
  iVar5 = (int)((ulong)puVar16 >> 0x10);
  uVar11 = (undefined2)((ulong)local_a >> 0x10);
  piVar10 = (int *)local_a;
  piVar10[0x41] = (int)(uint *)puVar16;
  piVar10[0x42] = iVar5;
  if (iVar5 == 0 && piVar10[0x41] == 0) {
    return (int *)0x0;
  }
  *(int *)((int)**(undefined4 **)(piVar10 + 0x41) + 0x10) = param_10;
  *(uint *)((int)**(undefined4 **)(piVar10 + 0x41) + 0x12) = DAT_1628_2c4a;
  pbVar1 = (byte *)((int)**(undefined4 **)(piVar10 + 0x41) + 0x14);
  *pbVar1 = *pbVar1 & 0xfe;
  uVar12 = (undefined2)((ulong)**(undefined4 **)(piVar10 + 0x41) >> 0x10);
  iVar5 = (int)**(undefined4 **)(piVar10 + 0x41);
  puVar16 = (uint *)(iVar5 + 0x14);
  *puVar16 = *puVar16 ^ (byte)(*(byte *)(iVar5 + 0x14) ^ (param_9 != (int *)0x0) * '\x02') & 2;
  pbVar1 = (byte *)((int)**(undefined4 **)(piVar10 + 0x41) + 0x14);
  *pbVar1 = *pbVar1 & 0xfb;
  pbVar1 = (byte *)((int)**(undefined4 **)(piVar10 + 0x41) + 0x14);
  *pbVar1 = *pbVar1 & 0xf7;
  uVar12 = (undefined2)((ulong)**(undefined4 **)(piVar10 + 0x41) >> 0x10);
  iVar5 = (int)**(undefined4 **)(piVar10 + 0x41);
  puVar16 = (uint *)(iVar5 + 0x14);
  *puVar16 = *puVar16 ^ (byte)(*(byte *)(iVar5 + 0x14) ^ (byte)(DAT_1628_1142 << 4)) & 0x10;
  if ((DAT_1628_0060 & 1) == 0) {
    if (((local_12 == 0) && (DAT_1628_10f2 == 0)) || (local_28 != DAT_1628_2bf4))
    goto LAB_10f8_1164;
    bVar15 = (local_16 & 0x40000000) == 0;
  }
  else {
    bVar15 = (DAT_1628_2c4a & 0x200) == 0;
  }
  if (!bVar15) {
    pbVar1 = (byte *)((int)**(undefined4 **)(piVar10 + 0x41) + 0x14);
    *pbVar1 = *pbVar1 | 4;
  }
LAB_10f8_1164:
  SETPROP(0x1130,1,DAT_1628_00cc,0);
  SETWINDOWLONG(0x1778,(int *)local_a,(int)((ulong)local_a >> 0x10),0x1e);
  SETWINDOWLONG(0x1778,(int)DAT_1628_020c,(int)((ulong)DAT_1628_020c >> 0x10),0x22);
  SETWINDOWWORD(0x1778,local_16._2_2_,0x26);
  iVar7 = param_10;
  GETCLIENTRECT(0x1778,&local_52,unaff_SS);
  FUN_1010_0bd8(local_4c,local_4e,local_50,local_52,(undefined2 *)&local_42,unaff_SS);
  uVar12 = 0;
  uVar17 = 0xfff4;
  iVar5 = param_10;
  uVar11 = LOADCURSOR((char *)s_iTime_1628_100d + 3,0x7f00,0);
  SETCLASSWORD(0x1778,uVar11,uVar12);
  DAT_1628_038a = 0;
  DAT_1628_0f82 = GETDC(0x1778,param_10,uVar17,iVar5,iVar7);
  DAT_1628_0f86 = DAT_1628_0f82;
  FUN_10f0_0cc4((undefined4 *)(int *)local_a,(int)((ulong)local_a >> 0x10));
  FUN_10f0_0eba((int)local_3e - (int)local_42,local_3e._2_2_ - local_42._2_2_);
  FUN_10f8_15e4(param_10,(int)(int *)local_a,(int)((ulong)local_a >> 0x10));
  FUN_10f0_04ee(DAT_1628_0f82);
  *(int *)((int)DAT_1628_0f7e + 6) = param_10;
  FUN_10e0_01a0((uint)param_5,(int)(int *)local_a,(int)((ulong)local_a >> 0x10));
  FUN_10b8_06ce();
  FUN_1098_0310(1);
  uVar11 = (undefined2)((ulong)local_a >> 0x10);
  piVar10 = (int *)local_a;
  piVar10[0x36] = 0xc;
  *(long *)(piVar10 + 0x3f) = (long)(int)param_4;
  *(char *)((int)piVar10 + 0x6f) = '\x01' - ((DAT_1628_0060 & 1) == 0);
  *(undefined1 *)(piVar10 + 0x38) = param_2;
  *(undefined1 *)((int)piVar10 + 0x71) = 0;
  puVar16 = FUN_1060_03fe(local_20 + local_18,iStack_1e + (int)local_10,local_18,(int)local_10);
  uVar11 = (undefined2)((ulong)local_a >> 0x10);
  ((int *)local_a)[0x39] = (int)(uint *)puVar16;
  ((int *)local_a)[0x3a] = (int)((ulong)puVar16 >> 0x10);
  GETCLIENTRECT();
  CLIENTTOSCREEN(0x1778,&local_5a,unaff_SS);
  CLIENTTOSCREEN(0x1778,&local_56,unaff_SS);
  puVar16 = FUN_1060_03fe(local_54,local_56,local_58,local_5a);
  uVar11 = (undefined2)((ulong)local_a >> 0x10);
  ((int *)local_a)[0x3b] = (int)(uint *)puVar16;
  ((int *)local_a)[0x3c] = (int)((ulong)puVar16 >> 0x10);
  puVar16 = FUN_1060_03fe(local_54,local_56,local_58,local_5a);
  uVar11 = (undefined2)((ulong)local_a >> 0x10);
  piVar10 = (int *)local_a;
  piVar10[0x3d] = (int)(uint *)puVar16;
  piVar10[0x3e] = (int)((ulong)puVar16 >> 0x10);
  piVar2 = *(int **)(piVar10 + 0x41);
  puVar13 = (undefined4 *)*piVar2;
  iVar5 = ((int *)piVar2)[1];
  *puVar13 = local_42;
  puVar13[1] = local_3e;
  local_12 = *(undefined2 *)((int)**(undefined4 **)(piVar10 + 0x41) + 0x10);
  GETWINDOWRECT();
  iStack_c = local_34 - local_38;
  local_6._0_2_ = local_36 - local_3a;
  GETCLIENTRECT(0x1778,&local_3a,unaff_SS);
  iVar5 = (int)local_6 + (local_3a - local_36);
  local_6 = CONCAT22(local_6._2_2_,iVar5);
  iStack_c = iStack_c + (local_38 - local_34);
  if (iStack_c < 0) {
    iStack_c = 0;
  }
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  GETPARENT();
  GETCLIENTRECT(0x1778,&local_3a,unaff_SS);
  iVar7 = GETSYSTEMMETRICS(0x1778,0x20);
  iVar8 = GETSYSTEMMETRICS(0x1778,0x21);
  iStack_c = ((iVar8 - iStack_c) - local_38) + local_34;
  puVar3 = *(undefined4 **)((int *)local_a + 0x41);
  iVar9 = (int)*puVar3;
  iStack_e = (int)((ulong)*puVar3 >> 0x10);
  local_10 = (int *)(iVar9 + 8);
  iVar8 = -iVar8;
  local_6 = CONCAT22(iVar8,(int)local_6);
  *local_10 = iVar8;
  *(int *)(iVar9 + 10) = -iVar7;
  *(int *)(iVar9 + 0xc) = iVar8 + iStack_c;
  *(int *)(iVar9 + 0xe) = (local_36 - local_3a) - iVar5;
  if ((param_6 == (byte *)0x0) || (*param_6 == 0)) {
    puVar16 = FUN_1130_05c4(1);
    iVar5 = (int)((ulong)puVar16 >> 0x10);
    uVar11 = (undefined2)((ulong)local_a >> 0x10);
    piVar10 = (int *)local_a;
    piVar10[0x43] = (int)(uint *)puVar16;
    piVar10[0x44] = iVar5;
    if (iVar5 != 0 || piVar10[0x43] != 0) {
      *(undefined1 *)**(undefined4 **)(piVar10 + 0x43) = 0;
    }
  }
  else {
    puVar16 = FUN_1130_05c4((ulong)(*param_6 + 1));
    iVar5 = (int)((ulong)puVar16 >> 0x10);
    uVar11 = (undefined2)((ulong)local_a >> 0x10);
    piVar10 = (int *)local_a;
    piVar10[0x43] = (int)(uint *)puVar16;
    piVar10[0x44] = iVar5;
    if (iVar5 != 0 || piVar10[0x43] != 0) {
      FUN_10f8_0000((byte *)**(undefined4 **)(piVar10 + 0x43),param_6);
    }
  }
  uVar12 = 0x1130;
  uVar11 = (undefined2)((ulong)local_a >> 0x10);
  piVar10 = (int *)local_a;
  piVar10[0x45] = 0;
  (piVar10 + 0x46)[0] = 0;
  (piVar10 + 0x46)[1] = 0;
  (piVar10 + 0x4a)[0] = 0;
  (piVar10 + 0x4a)[1] = 0;
  *(undefined4 *)(piVar10 + 0x4c) = param_1;
  DAT_1628_113c = 0;
  _DAT_1628_113e = (int *)0x0;
  if (local_2a == 0) {
    if ((local_16._2_2_ & 8) == 8) {
      uVar12 = 0x12a8;
      FUN_12a8_10a6(param_10);
    }
  }
  else {
    uVar12 = 0x1300;
    FUN_1300_094a();
  }
  if ((_DAT_1628_2bf2 == 3) && (0x40 < iStack_1e)) {
    local_6 = GETWINDOWLONG(uVar12,0xfff0);
    local_6 = local_6 & 0xfff6ffff;
    local_6 = CONCAT22(local_6._2_2_ | local_16._2_2_ & 9,(int)local_6);
    if ((local_16 & 0x90000) != 0) {
      SETWINDOWLONG();
      SETWINDOWPOS(0x1778,0x37,0,0,0);
    }
  }
  iVar5 = (int)((ulong)local_a >> 0x10);
  *(undefined4 *)((int *)local_a + 0x48) = *DAT_1628_2a84;
  *DAT_1628_2a84 = local_a;
  DAT_1628_2876 = 0;
  if (param_3 == -1) {
    if ((param_5 != 0) && (FUN_10f0_0516(1,(uint)(local_26 == 0),1,(ulong)local_a), local_26 == 0))
    {
      FUN_10f0_06b6((uint)((local_16 & 0x80000000) == 0),(long)local_a,(int)_local_24,
                    (int)((ulong)_local_24 >> 0x10));
    }
  }
  else {
    FUN_1380_06a2((int)param_3,(int)((ulong)param_3 >> 0x10),(int)(int *)local_a,iVar5);
    if (param_5 != 0) {
      FUN_10f0_0516(1,1,1,(ulong)local_a);
    }
  }
  FUN_10f8_05c4();
  FUN_1608_6fbe((int)local_32,(uint *)((ulong)local_32 >> 0x10));
  FUN_1230_014a();
  if ((param_5 != 0) && ((*(byte *)((int)**(undefined4 **)((int *)local_a + 0x41) + 0x14) & 4) != 0)
     ) {
    FUN_1560_0000();
  }
  DAT_1628_10f2 = 0;
  return local_a;
}


