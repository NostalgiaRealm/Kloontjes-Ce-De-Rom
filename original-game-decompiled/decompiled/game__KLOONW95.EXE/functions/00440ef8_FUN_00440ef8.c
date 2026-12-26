
/* ==== FUN_00440ef8 @ 00440ef8 ==== 
 * signature: undefined __stdcall FUN_00440ef8(int * param_1, short * param_2)
 * body: 00440ef8-00441784
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00440ef8(int *param_1,short *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined3 extraout_var;
  uint uVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar8;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar9;
  undefined4 unaff_ESI;
  undefined4 *puVar10;
  int unaff_EDI;
  undefined4 *puVar11;
  undefined1 local_264 [304];
  undefined1 local_134 [64];
  undefined4 local_f4 [15];
  undefined4 local_b8 [6];
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  code *local_90;
  undefined1 *local_8c;
  undefined4 local_88;
  HGLOBAL local_84;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  short local_5c [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  tagRECT local_44;
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint *local_1c;
  uint *local_18;
  short local_12;
  short local_10;
  short local_e;
  short local_c;
  short local_a;
  undefined4 local_8;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  bVar3 = FUN_004a816b((int)param_1);
  if ((short)CONCAT31(extraout_var,bVar3) != 0) {
    FUN_004e7e3f(param_1,(undefined4 *)param_2);
    return;
  }
  if (0 < DAT_00527ecc) {
    local_90 = DAT_00536ff4;
    local_8c = DAT_00536ff0;
    local_88 = DAT_00527ed4;
    local_84 = DAT_00527ed8;
    local_80 = DAT_00536f94;
    local_7c = DAT_00532788;
    local_78 = DAT_00532790;
    local_74 = DAT_0053278c;
    local_70 = DAT_005327b0;
    local_12 = DAT_00536fa0;
    local_54 = DAT_00536f98;
    local_50 = DAT_00536f9c;
    local_10 = DAT_00536fec;
    local_4c = DAT_00536fa8;
    local_e = DAT_00536fee;
    local_c = DAT_00536fa2;
    local_48 = DAT_00536fac;
    puVar10 = &DAT_00536fb0;
    puVar11 = local_f4;
    for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    local_6c = DAT_00527edc;
    local_68 = DAT_00527ee4;
    local_64 = DAT_00527ee0;
    FID_conflict__memcpy(local_134,&DAT_00537080,0x40);
    puVar10 = (undefined4 *)&DAT_00532798;
    puVar11 = local_b8;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  DAT_00527ecc = DAT_00527ecc + 1;
  DAT_00536ff0 = local_264;
  DAT_00527ed4 = 0;
  DAT_00527ed8 = (HGLOBAL)0x0;
  DAT_00536f94 = 0;
  if (*(int *)(DAT_005365d0 + 0x68) == 0) {
    DAT_00536ff4 = FUN_00440172;
  }
  else {
    DAT_00536ff4 = *(code **)(*(int *)(DAT_005365d0 + 0x68) + 0x2c);
  }
  DAT_00532788 = FUN_004a7e53((int)param_1);
  local_34 = *(int **)(DAT_005365d0 + 0x1c);
  local_1c = (uint *)0x0;
  local_60 = *(undefined4 *)(DAT_005365d0 + 0x18);
  local_18 = (uint *)0x0;
  if (*(short *)(DAT_005365d0 + 6) < 0) {
    local_20 = *(uint *)**(undefined4 **)(DAT_005365d0 + 2);
  }
  else {
    local_20 = *(uint *)(DAT_005365d0 + 2);
  }
  FUN_0040c736((short *)(*local_34 + 2),&local_30);
  if (DAT_0052adb8 == DAT_0052ad98) {
    local_a = -1;
  }
  else {
    iVar7 = GetClipBox(DAT_0052adb8,&local_44);
    local_a = (short)iVar7;
    if ((DAT_0052adb8 == DAT_0052a358) &&
       (((_DAT_005369e0 != 0 || (_DAT_005369e4 != 0)) && (DAT_005369dc == 0)))) {
      local_44.left = local_44.left >> (DAT_005369e0 & 0x1f);
      local_44.top = local_44.top >> (DAT_005369e4 & 0x1f);
      local_44.right = local_44.right >> (DAT_005369e0 & 0x1f);
      local_44.bottom = local_44.bottom >> (DAT_005369e4 & 0x1f);
    }
  }
  local_a0 = local_44.left;
  local_9c = local_44.top;
  local_98 = local_44.right;
  local_94 = local_44.bottom;
  if ((DAT_0052adb8 == DAT_0052a358) && ((_DAT_005369e0 != 0 || (_DAT_005369e4 != 0)))) {
    local_30 = local_30 << (DAT_005369e0 & 0x1f);
    local_2c = local_2c << (DAT_005369e4 & 0x1f);
    local_28 = local_28 << (DAT_005369e0 & 0x1f);
    local_24 = local_24 << (DAT_005369e4 & 0x1f);
    local_44.left = local_44.left << (DAT_005369e0 & 0x1f);
    local_44.top = local_44.top << (DAT_005369e4 & 0x1f);
    local_44.right = local_44.right << (DAT_005369e0 & 0x1f);
    local_44.bottom = local_44.bottom << (DAT_005369e4 & 0x1f);
  }
  if ((DAT_00537060 == 0) &&
     ((((local_20 == 0x7fff || (((local_20 & 0xffff0000) == 0 && ((local_20 & 0x8000) != 0)))) &&
       (local_a != 1)) && (local_a != -1)))) {
    if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
      FUN_004da8cd(&local_44.left);
    }
    local_30 = local_44.left;
    local_2c = local_44.top;
    local_28 = local_44.right;
    local_24 = local_44.bottom;
  }
  if ((*(short *)(DAT_005365d0 + 0x42) != 0) &&
     ((((param_2[2] < local_2c || (local_24 < *param_2)) || (param_2[3] < local_30)) ||
      (local_28 < param_2[1])))) goto LAB_004415e1;
  if ((DAT_00537060 == 0) && (local_18 = (uint *)FUN_004d7612(), local_18 != (uint *)0x0)) {
    FUN_004d726a(*(undefined4 **)(DAT_005365d0 + 0x18),(int *)local_18);
    FUN_004d731d(local_34,(int *)local_18,(int *)local_18);
    *(uint **)(DAT_005365d0 + 0x18) = local_18;
    FUN_004fdf3e(DAT_005365d0);
  }
  if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
    if (local_18 != (uint *)0x0) {
      FUN_004dafc1((int *)local_18);
    }
    FUN_004da76b(&local_30);
  }
  DAT_00527ec8 = 1;
  if (*(int *)(DAT_0052adb4 + 0xe) != 0) {
    if (local_18 != (uint *)0x0) {
      FUN_004db03a((int *)local_18);
    }
    FUN_004da8cd(&local_30);
  }
  local_1c = (uint *)FUN_004d7612();
  FUN_004d771b((int *)local_1c,(short)local_30,(short)local_2c,(short)local_28,(short)local_24);
  *(uint **)(DAT_005365d0 + 0x1c) = local_1c;
  FUN_0040c75b(&local_30,local_5c);
  if (local_18 != (uint *)0x0) {
    FUN_004de7d0((short *)(*local_18 + 2),local_5c,local_5c);
  }
  uVar8 = *(undefined4 *)(*param_1 + 2);
  uVar9 = *(undefined4 *)(*param_1 + 6);
  DAT_00536f9c._2_2_ = (short)((uint)uVar9 >> 0x10);
  DAT_00536f98._2_2_ = (short)((uint)uVar8 >> 0x10);
  DAT_00536fa0 = DAT_00536f9c._2_2_ - DAT_00536f98._2_2_;
  DAT_00536f98._0_2_ = (short)uVar8;
  DAT_00536fec = (short)uVar9 - (short)DAT_00536f98;
  uVar1 = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)(param_2 + 2);
  DAT_00536fac._2_2_ = (short)((uint)uVar2 >> 0x10);
  DAT_00536fa8._2_2_ = (short)((uint)uVar1 >> 0x10);
  DAT_00536fee = DAT_00536fac._2_2_ - DAT_00536fa8._2_2_;
  DAT_00536fa8._0_2_ = (short)uVar1;
  DAT_00536fa2 = (short)uVar2 - (short)DAT_00536fa8;
  DAT_00532790 = 0;
  DAT_0053278c = *param_1 + 10;
  DAT_00532788 = DAT_00532788 + -10;
  DAT_00536f98 = uVar8;
  DAT_00536f9c = uVar9;
  DAT_00536fa8 = uVar1;
  DAT_00536fac = uVar2;
  uVar6 = FUN_004401dd();
  local_8._0_3_ = CONCAT12((char)uVar6,(ushort)local_8);
  uVar6 = FUN_004401dd();
  if ((local_8._2_1_ == '\x11') && ((char)uVar6 == '\x01')) {
    uVar6 = FUN_004401dd();
    DAT_00532798 = -1;
    local_8 = CONCAT22(local_8._2_2_,(short)uVar6) & 0xffff00ff;
    _DAT_0053279a = 0;
    DAT_0053279c = FUN_00480000;
    DAT_005327a0 = FUN_00480000;
    _DAT_005327a4 = DAT_00536f98;
    _DAT_005327a8 = DAT_00536f9c;
    _DAT_005327ac = 0;
  }
  else {
    FUN_00440274(2);
    FUN_00440274(2);
    DAT_00532798 = FUN_0044024f();
    _DAT_0053279a = FUN_0044024f();
    DAT_0053279c = (code *)FUN_0044020d();
    DAT_005327a0 = (code *)FUN_0044020d();
    FUN_0044022b();
    _DAT_005327ac = FUN_0044020d();
    uVar4 = FUN_0044024f();
    local_8 = CONCAT22(local_8._2_2_,uVar4);
    if ((DAT_00532798 == -2) && ((DAT_0053279c != (code *)0x0 && (DAT_005327a0 != (code *)0x0)))) {
      if (DAT_005327a6 != DAT_005327aa) {
        if (DAT_005327a4 != DAT_005327a8) {
          if (DAT_0053279c != FUN_00480000) {
            uVar6 = FUN_004f2c12((int)DAT_0053279c,0x480000);
            uVar6 = FUN_004f2cc9((int)DAT_00536fa0 << 0x10,uVar6);
            iVar7 = FUN_004f2cf8(uVar6);
            DAT_00536fa0 = (short)iVar7;
            DAT_00536f9c = CONCAT22(DAT_00536fa0 + DAT_00536f98._2_2_,(undefined2)DAT_00536f9c);
          }
          if (DAT_005327a0 != FUN_00480000) {
            uVar6 = FUN_004f2c12((int)DAT_005327a0,0x480000);
            uVar6 = FUN_004f2cc9((int)DAT_00536fec << 0x10,uVar6);
            iVar7 = FUN_004f2cf8(uVar6);
            DAT_00536fec = (short)iVar7;
            DAT_00536f9c = CONCAT22(DAT_00536f9c._2_2_,DAT_00536fec + (short)DAT_00536f98);
          }
          goto LAB_00441566;
        }
      }
    }
    DAT_0053279c = FUN_00480000;
    DAT_005327a0 = FUN_00480000;
    _DAT_005327a4 = DAT_00536f98;
    DAT_00532798 = -2;
    _DAT_005327a8 = DAT_00536f9c;
  }
LAB_00441566:
  FUN_004bc3b6();
  iVar7 = __setjmp3((undefined4 *)&DAT_00537080,0,unaff_EDI,unaff_ESI);
  if (iVar7 == 0) {
    DAT_005327b0 = 0;
    uVar8 = extraout_ECX;
    uVar9 = extraout_EDX;
    uVar5 = (ushort)local_8;
    while ((uVar5 != 0xff && (FUN_004402bc(uVar8,uVar9,(ushort)local_8,local_5c), DAT_005327b0 == 0)
           )) {
      if (DAT_00532798 == -1) {
        uVar6 = FUN_004401dd();
        uVar5 = (ushort)uVar6 & 0xff;
        uVar8 = extraout_ECX_00;
        uVar9 = extraout_EDX_00;
      }
      else {
        uVar5 = FUN_0044024f();
        uVar8 = extraout_ECX_01;
        uVar9 = extraout_EDX_01;
      }
      local_8 = CONCAT22(local_8._2_2_,uVar5);
    }
  }
  FUN_004bc2bc();
  *(int **)(DAT_005365d0 + 0x1c) = local_34;
  FUN_004d7559(local_1c);
LAB_004415e1:
  if (DAT_00527ed8 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_00527ed8);
    FUN_004a865f(DAT_00527ed8);
    DAT_00527ed8 = (HGLOBAL)0x0;
    DAT_00527ed4 = 0;
  }
  DAT_00527ecc = DAT_00527ecc + -1;
  if (0 < DAT_00527ecc) {
    DAT_00536ff4 = local_90;
    DAT_00536ff0 = local_8c;
    DAT_00527ed4 = local_88;
    DAT_00527ed8 = local_84;
    DAT_00536f94 = local_80;
    DAT_00532788 = local_7c;
    DAT_00532790 = local_78;
    DAT_0053278c = local_74;
    DAT_005327b0 = local_70;
    DAT_00536fa0 = local_12;
    DAT_00536f98 = local_54;
    DAT_00536f9c = local_50;
    DAT_00536fec = local_10;
    DAT_00536fa8 = local_4c;
    DAT_00536fee = local_e;
    DAT_00536fa2 = local_c;
    DAT_00536fac = local_48;
    puVar10 = local_f4;
    puVar11 = &DAT_00536fb0;
    for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    DAT_00527edc = local_6c;
    DAT_00527ee4 = local_68;
    DAT_00527ee0 = local_64;
    FID_conflict__memcpy(&DAT_00537080,local_134,0x40);
    puVar10 = local_b8;
    puVar11 = (undefined4 *)&DAT_00532798;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
  }
  DAT_00527ec8 = 0;
  if (local_18 != (uint *)0x0) {
    *(undefined4 *)(DAT_005365d0 + 0x18) = local_60;
    FUN_004d7559(local_18);
  }
  if ((local_1c != (uint *)0x0) && (DAT_0052adb8 != DAT_0052ad98)) {
    FUN_004fdf3e(DAT_005365d0);
    IntersectClipRect(DAT_0052adb8,local_a0,local_9c,local_98,local_94);
  }
  return;
}


