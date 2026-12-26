
/* ==== FUN_10024370 @ 10024370 ==== 
 * signature: undefined4 __stdcall FUN_10024370(int param_1, int * param_2, int * param_3, int * param_4, int * param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, int param_9, int param_10, int param_11, undefined4 param_12)
 * body: 10024370-10024cd1
 */

undefined4
FUN_10024370(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,int param_9,int param_10,int param_11,
            undefined4 param_12)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_644 [112];
  undefined1 local_5d4 [112];
  undefined1 local_564 [112];
  undefined1 local_4f4 [112];
  undefined1 local_484 [112];
  undefined1 local_414 [112];
  undefined1 local_3a4 [112];
  undefined1 local_334 [112];
  undefined1 local_2c4 [112];
  int local_254 [16];
  undefined1 local_214 [48];
  int local_1e4;
  int local_1e0 [27];
  int local_174;
  int local_170 [27];
  int local_104 [2];
  int local_fc;
  int local_f8;
  int local_dc [7];
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b4 [7];
  undefined4 local_98;
  undefined4 local_94;
  int local_8c [7];
  undefined4 local_70;
  undefined4 local_6c;
  int local_64 [7];
  undefined4 local_48;
  undefined4 local_44;
  int local_3c;
  int local_38;
  code *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10024d7f;
  *unaff_FS_OFFSET = &local_10;
  iVar2 = *(int *)(param_1 + 4);
  FUN_1002f430((int *)(iVar2 + 0x24),(int *)(iVar2 + 0x2c),*(int *)(iVar2 + 0x1c),
               (int *)(iVar2 + 0x28),*(int *)(iVar2 + 0x20));
  iVar2 = FUN_100254d0(param_1,param_3);
  if (iVar2 != 0) goto LAB_100243c2;
  local_14 = param_2 + 1;
  iVar2 = FUN_1002e3f0((int)local_14);
  iVar3 = FUN_1002e3b0(local_14);
  iVar8 = (iVar2 >> 1) + iVar3 + *(int *)(*(int *)(param_1 + 4) + 0x58);
  iVar2 = FUN_1002e400((int)local_14);
  iVar4 = FUN_1002e3c0((int)local_14);
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = (iVar2 >> 1) + iVar4 + *(int *)(iVar3 + 0x5c);
  bVar1 = FUN_1002f490(*(int *)(iVar3 + 0x28),*(int *)(iVar3 + 0x70),(int *)(iVar3 + 0x74));
  local_38 = CONCAT31(extraout_var,bVar1);
  piVar5 = (int *)0x0;
  if (param_5 != (int *)0x0) {
    piVar5 = param_5 + 1;
  }
  FUN_1002e170(local_104,piVar5);
  local_8 = 0;
  FUN_1002e320(local_104,(int *)((param_2 == (int *)0x0) - 1 & (uint)local_14));
  FUN_1002f5c0(&local_174,param_2,local_104);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (param_10 != 0) {
    FUN_1002e250(local_104,param_3 + 0x10);
  }
  if (local_38 != 0) {
    FUN_1002e240(local_104,local_f8 + -1);
    FUN_1002e230(local_104,local_fc + -1);
  }
  piVar5 = (int *)0x0;
  if (param_5 != (int *)0x0) {
    piVar5 = param_5 + 1;
  }
  FUN_10025610(param_1,param_4,local_170,local_104,piVar5,iVar8,iVar2);
  iVar4 = FUN_1002e410((int)param_4);
  iVar3 = 0;
  if (0 < iVar4) {
    iVar3 = param_9;
  }
  if (iVar3 != 0) {
    local_2c = FUN_1002e3b0(local_170);
    local_20 = (int *)FUN_1002e3c0((int)local_170);
    local_30 = FUN_1002e3d0((int)local_170);
    local_28 = FUN_1002e3e0((int)local_170);
    iVar3 = FUN_1002e3f0((int)local_170);
    local_14 = (int *)(iVar3 >> 1);
    iVar3 = FUN_1002e3b0(local_170);
    local_14 = (int *)((int)local_14 + iVar3);
    local_18 = FUN_1002e400((int)local_170);
    local_18 = local_18 >> 1;
    iVar3 = FUN_1002e3c0((int)local_170);
    local_18 = local_18 + iVar3;
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x54);
    if (iVar3 != 0x100) {
      iVar3 = 0x100 - iVar3;
      iVar8 = (int)local_14 + (*(int *)(*(int *)(param_1 + 4) + 0x58) << 8) / iVar3;
      iVar2 = (*(int *)(*(int *)(param_1 + 4) + 0x5c) << 8) / iVar3 + local_18;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x58);
    local_24 = local_2c;
    if (iVar3 < 0) {
      local_24 = local_30;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x5c);
    local_1c = (int)local_20;
    if (iVar4 < 0) {
      local_1c = local_28;
    }
    local_3c = local_30;
    if (iVar3 < 0) {
      local_3c = local_2c;
    }
    local_2c = local_28;
    if (iVar4 < 0) {
      local_2c = (int)local_20;
    }
    FUN_1002f5c0(&local_1e4,&local_174,param_4);
    local_8._0_1_ = 2;
    FUN_1002e300(param_4,local_170);
    FUN_1002f5c0(local_254,param_5,param_4);
    local_8._0_1_ = 3;
    piVar5 = (int *)0x0;
    if (param_5 != (int *)0x0) {
      piVar5 = param_5 + 1;
    }
    FUN_1002e250(local_214,piVar5);
    piVar5 = (int *)0x0;
    if (param_5 != (int *)0x0) {
      piVar5 = param_5 + 1;
    }
    local_20 = param_3 + 1;
    FUN_1002e320(local_20,piVar5);
    FUN_1002f5c0(local_2c4,param_3,param_4);
    local_8._0_1_ = 4;
    FUN_1002e2e0(local_20);
    local_30 = iVar2;
    if (iVar2 <= local_1c) {
      local_30 = local_1c;
    }
    local_28 = iVar8;
    if (iVar8 <= local_24) {
      local_28 = local_24;
    }
    iVar3 = iVar2;
    if (local_1c <= iVar2) {
      iVar3 = local_1c;
    }
    local_20 = (int *)iVar8;
    if (local_24 <= iVar8) {
      local_20 = (int *)local_24;
    }
    local_1c = iVar3;
    FUN_1002e110(local_64,(int)local_20,iVar3,local_28,local_30,0);
    local_8._0_1_ = 5;
    local_24 = iVar8;
    if (iVar8 <= local_3c) {
      local_24 = local_3c;
    }
    if (local_3c <= iVar8) {
      iVar8 = local_3c;
    }
    FUN_1002e110(local_8c,iVar8,local_1c,local_24,local_30,0);
    local_8._0_1_ = 6;
    local_1c = iVar2;
    if (iVar2 <= local_2c) {
      local_1c = local_2c;
    }
    if (local_2c <= iVar2) {
      iVar2 = local_2c;
    }
    FUN_1002e110(local_b4,(int)local_20,iVar2,local_28,local_1c,0);
    local_8._0_1_ = 7;
    FUN_1002e110(local_dc,iVar8,iVar2,local_24,local_1c,0);
    iVar2 = *(int *)(param_1 + 4);
    local_8._0_1_ = 8;
    iVar3 = *(int *)(iVar2 + 0x54);
    if (iVar3 < 0x100) {
      FUN_1002e420(local_64,(uint)(*(int *)(iVar2 + 0x58) < 0),(uint)(*(int *)(iVar2 + 0x5c) < 0));
      FUN_1002e420(local_8c,(uint)(-1 < *(int *)(*(int *)(param_1 + 4) + 0x58)),
                   (uint)(*(int *)(*(int *)(param_1 + 4) + 0x5c) < 0));
      FUN_1002e420(local_b4,(uint)(*(int *)(*(int *)(param_1 + 4) + 0x58) < 0),
                   (uint)(-1 < *(int *)(*(int *)(param_1 + 4) + 0x5c)));
      uVar7 = (uint)(-1 < *(int *)(*(int *)(param_1 + 4) + 0x5c));
      uVar6 = 1;
      if (*(int *)(*(int *)(param_1 + 4) + 0x58) < 0) {
LAB_10024973:
        uVar6 = 0;
      }
LAB_10024975:
      FUN_1002e420(local_dc,uVar6,uVar7);
    }
    else {
      if (0x100 < iVar3) {
        FUN_1002e420(local_64,(uint)(-1 < *(int *)(iVar2 + 0x58)),
                     (uint)(-1 < *(int *)(iVar2 + 0x5c)));
        FUN_1002e420(local_8c,(uint)(*(int *)(*(int *)(param_1 + 4) + 0x58) < 0),
                     (uint)(-1 < *(int *)(*(int *)(param_1 + 4) + 0x5c)));
        FUN_1002e420(local_b4,(uint)(-1 < *(int *)(*(int *)(param_1 + 4) + 0x58)),
                     (uint)(*(int *)(*(int *)(param_1 + 4) + 0x5c) < 0));
        iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x5c);
        iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x58);
joined_r0x100248c9:
        uVar7 = (uint)(iVar3 < 0);
        uVar6 = 1;
        if (-1 < iVar2) goto LAB_10024973;
        goto LAB_10024975;
      }
      if (iVar3 == 0x100) {
        FUN_1002e420(local_64,(uint)(*(int *)(iVar2 + 0x58) < 0),(uint)(*(int *)(iVar2 + 0x5c) < 0))
        ;
        FUN_1002e420(local_8c,(uint)(*(int *)(*(int *)(param_1 + 4) + 0x58) < 0),
                     (uint)(*(int *)(*(int *)(param_1 + 4) + 0x5c) < 0));
        FUN_1002e420(local_b4,(uint)(*(int *)(*(int *)(param_1 + 4) + 0x58) < 0),
                     (uint)(*(int *)(*(int *)(param_1 + 4) + 0x5c) < 0));
        iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x5c);
        iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x58);
        goto joined_r0x100248c9;
      }
    }
    FUN_1002e470(local_64,local_64,local_1e0);
    FUN_1002e470(local_8c,local_8c,local_1e0);
    FUN_1002e470(local_b4,local_b4,local_1e0);
    FUN_1002e470(local_dc,local_dc,local_1e0);
    FUN_1002f5c0(local_334,&local_1e4,local_64);
    local_8._0_1_ = 9;
    FUN_1002f5c0(local_3a4,&local_1e4,local_8c);
    local_8._0_1_ = 10;
    FUN_1002f5c0(local_414,&local_1e4,local_b4);
    local_8._0_1_ = 0xb;
    FUN_1002f5c0(local_484,&local_1e4,local_dc);
    local_8._0_1_ = 0xc;
    FUN_1002e300(local_64,local_170);
    FUN_1002e300(local_8c,local_170);
    FUN_1002e300(local_b4,local_170);
    FUN_1002e300(local_dc,local_170);
    FUN_1002f5c0(local_4f4,local_254,local_64);
    local_8._0_1_ = 0xd;
    FUN_1002f5c0(local_564,local_254,local_8c);
    local_8._0_1_ = 0xe;
    FUN_1002f5c0(local_5d4,local_254,local_b4);
    local_8._0_1_ = 0xf;
    FUN_1002f5c0(local_644,local_254,local_dc);
    local_8 = CONCAT31(local_8._1_3_,0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x78) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x54);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x54);
    FUN_10025900((int)param_3,(int)param_2,local_38,param_11,&local_34);
    iVar2 = FUN_1002e410((int)local_64);
    if (iVar2 != 0) {
      (*local_34)(param_1,local_2c4,local_4f4,local_334,local_14,local_18,local_48,local_44,param_7,
                  param_8,param_12);
    }
    iVar2 = FUN_1002e410((int)local_8c);
    if (iVar2 != 0) {
      (*local_34)(param_1,local_2c4,local_564,local_3a4,local_14,local_18,local_70,local_6c,param_7,
                  param_8,param_12);
    }
    iVar2 = FUN_1002e410((int)local_b4);
    if (iVar2 != 0) {
      (*local_34)(param_1,local_2c4,local_5d4,local_414,local_14,local_18,local_98,local_94,param_7,
                  param_8,param_12);
    }
    iVar2 = FUN_1002e410((int)local_dc);
    if (iVar2 != 0) {
      (*local_34)(param_1,local_2c4,local_644,local_484,local_14,local_18,local_c0,local_bc,param_7,
                  param_8,param_12);
    }
    local_8._0_1_ = 0xf;
    FUN_10024cd2();
    local_8._0_1_ = 0xe;
    FUN_10024cdd();
    local_8._0_1_ = 0xd;
    FUN_10024ce8();
    local_8._0_1_ = 0xc;
    FUN_10024cf3();
    local_8._0_1_ = 0xb;
    FUN_10024cfe();
    local_8._0_1_ = 10;
    FUN_10024d09();
    local_8._0_1_ = 9;
    FUN_10024d14();
    local_8._0_1_ = 8;
    FUN_10024d1f();
    local_8._0_1_ = 7;
    FUN_10024d2a();
    local_8._0_1_ = 6;
    FUN_10024d35();
    local_8._0_1_ = 5;
    FUN_10024d40();
    local_8._0_1_ = 4;
    FUN_10024d4b();
    local_8._0_1_ = 3;
    FUN_10024d53();
    local_8._0_1_ = 2;
    FUN_10024d5e();
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_10024d69();
  }
  local_8 = local_8 & 0xffffff00;
  FUN_10024d74();
  local_8 = 0xffffffff;
  FUN_10024d89();
LAB_100243c2:
  *unaff_FS_OFFSET = local_10;
  return 0;
}


