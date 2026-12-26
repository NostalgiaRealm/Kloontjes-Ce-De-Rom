
/* ==== FUN_10013360 @ 10013360 ==== 
 * signature: undefined4 * __stdcall FUN_10013360(int param_1, int * param_2, int * param_3, int * param_4, int * param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, int param_9, int param_10, undefined4 param_11, int param_12)
 * body: 10013360-10013519;1001352f-100135c2;100135d8-10013b6a
 */

undefined4 *
FUN_10013360(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8,int param_9,int param_10,undefined4 param_11,
            int param_12)

{
  double dVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined3 extraout_var;
  int *this;
  uint uVar9;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  float10 fVar10;
  longlong lVar11;
  undefined1 local_1c0 [4];
  undefined4 local_1bc [27];
  undefined1 local_150 [4];
  undefined4 local_14c [15];
  undefined1 local_110 [48];
  int local_e0 [10];
  int local_b8 [10];
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  code *local_68;
  undefined8 local_64;
  double local_5c;
  int local_54 [9];
  float local_30;
  int *local_2c;
  int *local_28;
  undefined4 *local_24;
  int *local_20;
  float local_1c;
  int *local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10013ba2;
  *unaff_FS_OFFSET = &local_10;
  local_24 = (undefined4 *)0x0;
  local_2c = (int *)0x0;
  local_28 = (int *)0x0;
  piVar4 = param_5 + 1;
  local_18 = param_3;
  local_14 = param_5;
  *(int *)(*(int *)(param_1 + 4) + 0x88c) = *piVar4;
  *(int *)(*(int *)(param_1 + 4) + 0x888) = param_5[2];
  *(int *)(*(int *)(param_1 + 4) + 0x894) = param_5[3];
  local_20 = param_2 + 1;
  *(int *)(*(int *)(param_1 + 4) + 0x890) = param_5[4];
  *(int *)(*(int *)(param_1 + 4) + 0x89c) = *local_20;
  *(int *)(*(int *)(param_1 + 4) + 0x898) = param_2[2];
  *(int *)(*(int *)(param_1 + 4) + 0x8a4) = param_2[3];
  *(int *)(*(int *)(param_1 + 4) + 0x8a0) = param_2[4];
  iVar3 = FUN_1002e4f0(param_3 + 1,(int *)((param_5 == (int *)0x0) - 1 & (uint)piVar4));
  if (iVar3 == 0) {
    iVar3 = FUN_1002e520(param_3 + 1,(int *)((param_5 == (int *)0x0) - 1 & (uint)piVar4));
    if (iVar3 == 0) {
      FUN_1002e170(local_54,(int *)((param_5 == (int *)0x0) - 1 & (uint)piVar4));
      local_8 = 2;
      FUN_1002e320(local_54,(int *)((param_5 == (int *)0x0) - 1 & (uint)piVar4));
      local_14 = (int *)FUN_100324a0(0x70);
      local_8._0_1_ = 3;
      if (local_14 == (void *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_1002f5c0(local_14,param_5,local_54);
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      local_28 = piVar4;
      if (piVar4 == (int *)0x0) {
        local_8 = 0xffffffff;
        FUN_100135d0();
        goto LAB_100134d6;
      }
      FUN_1002e2e0(piVar4 + 1);
      local_8 = 0xffffffff;
      local_14 = piVar4;
      FUN_100135d0();
    }
    else {
      FUN_1002e170(local_54,(int *)((param_5 == (int *)0x0) - 1 & (uint)piVar4));
      local_8 = 0;
      FUN_1002e320(local_54,(int *)((param_3 == (int *)0x0) - 1 & (uint)(param_3 + 1)));
      local_18 = (int *)FUN_100324a0(0x70);
      local_8._0_1_ = 1;
      if (local_18 == (void *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_1002f5c0(local_18,param_3,local_54);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      local_2c = piVar4;
      if (piVar4 == (int *)0x0) {
        local_8 = 0xffffffff;
        FUN_10013527();
LAB_100134d6:
        local_24 = (undefined4 *)0x80040002;
        goto LAB_100134db;
      }
      FUN_1002e2e0(piVar4 + 1);
      local_8 = 0xffffffff;
      local_18 = piVar4;
      FUN_10013527();
    }
  }
  if (local_14 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_14 + 1;
  }
  FUN_1002e170(local_b8,piVar4);
  local_8 = 4;
  iVar3 = FUN_1002e610((int)local_18,(int)param_2,local_b8,param_10);
  if (iVar3 == 0) {
    local_8 = 0xffffffff;
    FUN_10013bac();
    local_24 = (undefined4 *)0x0;
  }
  else {
    if (param_10 == 2) {
      local_24 = FUN_1002e6b0((undefined4 *)(*(int *)(param_1 + 4) + 0x864),local_18,local_b8,
                              param_12);
      if (local_24 != (undefined4 *)0x0) {
        local_8 = 0xffffffff;
        FUN_10013bac();
        goto LAB_100134db;
      }
      local_18 = *(int **)(*(int *)(param_1 + 4) + 0x864);
    }
    FUN_1002f5c0(local_150,local_14,local_b8);
    local_8._0_1_ = 5;
    piVar4 = (int *)0x0;
    if (local_14 != (int *)0x0) {
      piVar4 = local_14 + 1;
    }
    FUN_1002e250(local_110,piVar4);
    piVar4 = (int *)0x0;
    if (local_14 != (int *)0x0) {
      piVar4 = local_14 + 1;
    }
    this = local_18 + 1;
    FUN_1002e320(this,piVar4);
    FUN_1002f5c0(&stack0xfffffdd0,local_18,local_b8);
    local_8._0_1_ = 6;
    FUN_1002e2e0(this);
    FUN_10018ae0(param_1,(undefined4 *)((param_2 == (int *)0x0) - 1 & (uint)local_20));
    iVar3 = *(int *)(param_1 + 4);
    lVar11 = FUN_1002f350();
    uVar9 = -(*(int *)(iVar3 + 0x50) + (int)lVar11 & 0xffU) & 0xff;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x854) =
         *(undefined4 *)(*(int *)(param_1 + 4) + 0x454 + uVar9 * 4);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x858) =
         *(undefined4 *)(*(int *)(param_1 + 4) + 0x54 + uVar9 * 4);
    uVar5 = uVar9 + 0x40 & 0xff;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x85c) =
         *(undefined4 *)(*(int *)(param_1 + 4) + 0x454 + uVar5 * 4);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x860) =
         *(undefined4 *)(*(int *)(param_1 + 4) + 0x54 + uVar5 * 4);
    iVar3 = *(int *)(param_1 + 4);
    if (*(int *)(iVar3 + 0x868) != 0) {
      *(int *)(iVar3 + 0x854) = -*(int *)(iVar3 + 0x854);
      *(int *)(*(int *)(param_1 + 4) + 0x858) = -*(int *)(*(int *)(param_1 + 4) + 0x858);
    }
    piVar4 = (int *)0x0;
    if (local_14 != (int *)0x0) {
      piVar4 = local_14 + 1;
    }
    FUN_1002e170(local_e0,piVar4);
    local_8._0_1_ = 7;
    FUN_1002e320(local_e0,(int *)((param_2 == (int *)0x0) - 1 & (uint)local_20));
    FUN_1002e170(&local_90,local_e0);
    local_8 = CONCAT31(local_8._1_3_,8);
    FUN_10019440(param_1,uVar9,local_e0,&local_90,unaff_EDI);
    iVar3 = FUN_1002e520(local_20,&local_90);
    if (iVar3 != 0) {
      FUN_1002e470(param_4,&local_90,param_4);
      iVar3 = FUN_1002e410((int)param_4);
      if (iVar3 == 0) {
        param_9 = 0;
      }
    }
    FUN_1002e2e0(&local_90);
    **(int **)(param_12 + 0x24) = local_90;
    *(undefined4 *)(*(int *)(param_12 + 0x24) + 4) = local_8c;
    *(undefined4 *)(*(int *)(param_12 + 0x24) + 8) = local_88;
    *(undefined4 *)(*(int *)(param_12 + 0x24) + 0xc) = local_84;
    if (param_9 != 0) {
      iVar3 = FUN_1002e3f0((int)local_20);
      iVar6 = FUN_1002e400((int)local_20);
      iVar6 = iVar6 * iVar6 + iVar3 * iVar3;
      local_30 = (float)iVar6;
      dVar1 = (double)iVar6;
      fVar10 = (float10)FUN_10032600(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
      local_5c = (double)(float)(fVar10 / (float10)2.0);
      local_30 = (float)iVar3;
      dVar1 = (double)((local_30 / -2.0) / (float)(fVar10 / (float10)2.0));
      fVar10 = (float10)FUN_100325b0(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
      local_30 = (float)fVar10;
      if (*(int *)(*(int *)(param_1 + 4) + 0x868) != 0) {
        local_30 = local_30 + 1.5707963;
      }
      local_1c = ((float)uVar9 * 6.2831855) / 256.0;
      local_30 = local_1c + local_30;
      dVar1 = (double)local_30;
      local_64._4_4_ = (int)((ulonglong)dVar1 >> 0x20);
      iVar3 = local_64._4_4_;
      local_64._0_4_ = SUB84(dVar1,0);
      uVar5 = (uint)local_64;
      local_64 = dVar1;
      fVar10 = (float10)FUN_10032580(uVar5,iVar3);
      local_30 = (float)(fVar10 * (float10)local_5c);
      local_1c = local_30;
      fVar10 = (float10)FUN_1003258a();
      piVar4 = local_14 + 1;
      local_30 = (float)(fVar10 * (float10)local_5c);
      iVar3 = FUN_1002e3f0((int)piVar4);
      FUN_1002e400((int)piVar4);
      iVar6 = FUN_1002e3b0(local_14c);
      FUN_1002e3c0((int)local_14c);
      local_1c = local_1c * 256.0;
      local_30 = local_30 * 256.0;
      local_14 = (int *)local_30;
      lVar11 = __ftol();
      __ftol();
      FUN_1002f5c0(local_1c0,param_2,param_4);
      local_8._0_1_ = 9;
      iVar7 = FUN_1002e3b0(local_1bc);
      iVar8 = FUN_1002e3b0(local_20);
      local_14 = (int *)(*(int *)(*(int *)(param_1 + 4) + 0x854) * (iVar7 - iVar8) +
                        (int)lVar11 + (iVar6 - (iVar3 >> 1)) * -0x100);
      iVar6 = FUN_1002e3c0((int)local_1bc);
      iVar7 = FUN_1002e3c0((int)local_20);
      iVar3 = *(int *)(param_1 + 4);
      piVar4 = (int *)((int)local_14 + *(int *)(iVar3 + 0x85c) * (iVar6 - iVar7));
      bVar2 = FUN_1002f490(*(int *)(iVar3 + 0x28),*(int *)(iVar3 + 0x86c),(int *)(iVar3 + 0x870));
      FUN_100199a0((int)local_18,(int)param_2,CONCAT31(extraout_var,bVar2),&local_68);
      (*local_68)(param_1,local_1c0,&stack0xfffffdd0,local_150,param_7,param_12,param_8,param_11,
                  piVar4);
      local_8 = CONCAT31(local_8._1_3_,8);
      FUN_10013b6b();
    }
    if (local_2c != (int *)0x0) {
      FUN_1002f6e0(local_2c);
      FUN_100320a0(local_2c);
    }
    if (local_28 != (int *)0x0) {
      FUN_1002f6e0(local_28);
      FUN_100320a0(local_28);
    }
    local_8._0_1_ = 7;
    FUN_10013b76();
    local_8._0_1_ = 6;
    FUN_10013b81();
    local_8._0_1_ = 5;
    FUN_10013b8c();
    local_8 = CONCAT31(local_8._1_3_,4);
    FUN_10013b97();
    local_8 = 0xffffffff;
    FUN_10013bac();
  }
LAB_100134db:
  *unaff_FS_OFFSET = local_10;
  return local_24;
}


