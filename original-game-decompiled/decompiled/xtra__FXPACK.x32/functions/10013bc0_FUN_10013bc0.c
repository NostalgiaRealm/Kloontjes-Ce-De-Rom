
/* ==== FUN_10013bc0 @ 10013bc0 ==== 
 * signature: undefined4 __stdcall FUN_10013bc0(int param_1, int * param_2, int * param_3, int * param_4, int * param_5, int * param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int param_10, int param_11, int param_12)
 * body: 10013bc0-10013cde;10013cf4-10013d7f;10013d95-100142cb
 */

undefined4
FUN_10013bc0(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10,int param_11,
            int param_12)

{
  double dVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined3 extraout_var;
  uint uVar8;
  int *piVar9;
  int unaff_EDI;
  undefined4 *unaff_FS_OFFSET;
  float10 fVar10;
  longlong lVar11;
  undefined1 local_228 [112];
  undefined1 local_1b8 [4];
  undefined4 local_1b4 [27];
  undefined1 local_148 [4];
  undefined4 local_144 [15];
  undefined1 local_108 [48];
  int local_d8 [10];
  int local_b0 [10];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  code *local_60;
  undefined8 local_5c;
  int local_54 [9];
  float local_30;
  int *local_2c;
  int *local_28;
  float local_24;
  int *local_20;
  undefined8 local_1c;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001430e;
  *unaff_FS_OFFSET = &local_10;
  local_2c = (int *)0x0;
  local_28 = (int *)0x0;
  local_20 = param_4;
  local_14 = param_5;
  piVar3 = param_5 + 1;
  if (param_5 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  piVar9 = param_4 + 1;
  iVar4 = FUN_1002e4f0(piVar9,piVar3);
  if (iVar4 == 0) {
    piVar3 = param_5 + 1;
    if (param_5 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    iVar4 = FUN_1002e520(piVar9,piVar3);
    if (iVar4 == 0) {
      piVar3 = param_5 + 1;
      if (param_5 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      FUN_1002e170(local_54,piVar3);
      piVar3 = param_5 + 1;
      local_8 = 2;
      if (param_5 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      FUN_1002e320(local_54,piVar3);
      local_14 = (int *)FUN_100324a0(0x70);
      local_8._0_1_ = 3;
      if (local_14 == (void *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_1002f5c0(local_14,param_5,local_54);
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      local_28 = piVar3;
      if (piVar3 != (int *)0x0) {
        FUN_1002e2e0(piVar3 + 1);
        local_8 = 0xffffffff;
        local_14 = piVar3;
        FUN_10013d8d();
        goto LAB_10013cca;
      }
      local_8 = 0xffffffff;
      FUN_10013d8d();
    }
    else {
      if (param_5 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_5 + 1;
      }
      FUN_1002e170(local_54,piVar3);
      local_8 = 0;
      FUN_1002e320(local_54,(int *)((param_4 == (int *)0x0) - 1 & (uint)piVar9));
      local_20 = (int *)FUN_100324a0(0x70);
      local_8._0_1_ = 1;
      if (local_20 == (void *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_1002f5c0(local_20,param_4,local_54);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      local_2c = piVar3;
      if (piVar3 != (int *)0x0) {
        FUN_1002e2e0(piVar3 + 1);
        local_8 = 0xffffffff;
        local_20 = piVar3;
        FUN_10013cec();
        goto LAB_10013cca;
      }
      local_8 = 0xffffffff;
      FUN_10013cec();
    }
    uVar5 = 0x80040002;
  }
  else {
LAB_10013cca:
    if (local_14 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_14 + 1;
    }
    FUN_1002e170(local_b0,piVar3);
    local_8 = 4;
    iVar4 = FUN_1002e610((int)local_20,(int)param_2,local_b0,param_11);
    if (iVar4 == 0) {
      local_8 = 0xffffffff;
      FUN_10014318();
      uVar5 = 0;
    }
    else {
      FUN_1002f5c0(local_148,local_14,local_b0);
      local_8._0_1_ = 5;
      piVar3 = (int *)0x0;
      if (local_14 != (int *)0x0) {
        piVar3 = local_14 + 1;
      }
      FUN_1002e250(local_108,piVar3);
      piVar3 = (int *)0x0;
      if (local_14 != (int *)0x0) {
        piVar3 = local_14 + 1;
      }
      piVar9 = local_20 + 1;
      FUN_1002e320(piVar9,piVar3);
      FUN_1002f5c0(local_228,local_20,local_b0);
      local_8._0_1_ = 6;
      FUN_1002e2e0(piVar9);
      piVar3 = param_2 + 1;
      if (param_2 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      FUN_10018ae0(param_1,piVar3);
      iVar4 = *(int *)(param_1 + 4);
      lVar11 = FUN_1002f350();
      uVar8 = -(*(int *)(iVar4 + 0x50) + (int)lVar11 & 0xffU) & 0xff;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x854) =
           *(undefined4 *)(*(int *)(param_1 + 4) + 0x454 + uVar8 * 4);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x858) =
           *(undefined4 *)(*(int *)(param_1 + 4) + 0x54 + uVar8 * 4);
      iVar4 = (uVar8 + 0x40 & 0xff) * 4;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x85c) =
           *(undefined4 *)(*(int *)(param_1 + 4) + 0x454 + iVar4);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x860) =
           *(undefined4 *)(*(int *)(param_1 + 4) + 0x54 + iVar4);
      iVar4 = *(int *)(param_1 + 4);
      if (*(int *)(iVar4 + 0x868) != 0) {
        *(int *)(iVar4 + 0x854) = -*(int *)(iVar4 + 0x854);
        *(int *)(*(int *)(param_1 + 4) + 0x858) = -*(int *)(*(int *)(param_1 + 4) + 0x858);
      }
      piVar3 = (int *)0x0;
      if (local_14 != (int *)0x0) {
        piVar3 = local_14 + 1;
      }
      FUN_1002e170(local_d8,piVar3);
      piVar3 = param_2 + 1;
      local_8._0_1_ = 7;
      if (param_2 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      FUN_1002e320(local_d8,piVar3);
      FUN_1002e170(&local_88,local_d8);
      local_8._0_1_ = 8;
      FUN_10019440(param_1,uVar8,local_d8,&local_88,unaff_EDI);
      **(undefined4 **)(param_12 + 0x24) = local_88;
      *(undefined4 *)(*(int *)(param_12 + 0x24) + 4) = local_84;
      *(undefined4 *)(*(int *)(param_12 + 0x24) + 8) = local_80;
      FUN_1002e240(*(void **)(param_12 + 0x24),local_7c);
      if (param_10 != 0) {
        iVar4 = FUN_1002e3f0((int)(param_2 + 1));
        local_30 = (float)-(iVar4 >> 1);
        iVar4 = FUN_1002e400((int)(param_2 + 1));
        iVar4 = -(iVar4 >> 1) * -(iVar4 >> 1) + (int)local_30 * (int)local_30;
        local_1c = (double)CONCAT44((float)iVar4,(undefined4)local_1c);
        dVar1 = (double)iVar4;
        fVar10 = (float10)FUN_10032600(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
        local_30 = (float)(int)local_30;
        dVar1 = (double)(local_30 / (float)fVar10);
        local_1c._4_4_ = (float)fVar10;
        fVar10 = (float10)FUN_100325b0(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
        local_30 = (float)fVar10;
        if (*(int *)(*(int *)(param_1 + 4) + 0x868) != 0) {
          local_30 = local_30 + 1.5707963;
        }
        local_24 = ((float)uVar8 * 6.2831855) / 256.0;
        local_30 = local_30 + local_24;
        dVar1 = (double)local_30;
        local_5c._4_4_ = (int)((ulonglong)dVar1 >> 0x20);
        iVar4 = local_5c._4_4_;
        local_5c._0_4_ = SUB84(dVar1,0);
        local_1c = (double)local_1c._4_4_;
        uVar8 = (uint)local_5c;
        local_5c = dVar1;
        fVar10 = (float10)FUN_10032580(uVar8,iVar4);
        local_30 = (float)(fVar10 * (float10)local_1c);
        local_24 = local_30;
        fVar10 = (float10)FUN_1003258a();
        local_14 = local_14 + 1;
        local_30 = (float)(fVar10 * (float10)local_1c);
        iVar4 = FUN_1002e3f0((int)local_14);
        iVar6 = FUN_1002e3b0(local_144);
        local_1c._4_4_ = (float)(iVar6 - (iVar4 >> 1));
        iVar4 = FUN_1002e400((int)local_14);
        iVar6 = FUN_1002e3c0((int)local_144);
        local_14 = (int *)(iVar6 - (iVar4 >> 1));
        lVar11 = __ftol();
        iVar6 = (int)lVar11 - (int)local_1c._4_4_;
        lVar11 = __ftol();
        local_30 = (float)(((int)lVar11 - (int)local_14) * 0x100);
        FUN_1002f5c0(local_1b8,param_2,param_6);
        local_8._0_1_ = 9;
        FUN_1002e300(param_6,(int *)((param_2 == (int *)0x0) - 1 & (uint)(param_2 + 1)));
        FUN_1002f5c0(&stack0xfffffd68,param_3,param_6);
        local_8._0_1_ = 10;
        local_14 = (int *)FUN_1002e3b0(local_1b4);
        iVar4 = FUN_1002e3b0(param_2 + 1);
        local_14 = (int *)((int)local_14 - iVar4);
        local_1c = (double)CONCAT44(*(int *)(*(int *)(param_1 + 4) + 0x854) * (int)local_14 +
                                    iVar6 * 0x100,(undefined4)local_1c);
        local_30 = (float)((int)local_30 + *(int *)(*(int *)(param_1 + 4) + 0x858) * (int)local_14);
        iVar6 = FUN_1002e3c0((int)local_1b4);
        iVar7 = FUN_1002e3c0((int)(param_2 + 1));
        iVar4 = *(int *)(param_1 + 4);
        local_14 = (int *)((int)local_1c._4_4_ + *(int *)(iVar4 + 0x85c) * (iVar6 - iVar7));
        bVar2 = FUN_1002f490(*(int *)(iVar4 + 0x28),*(int *)(iVar4 + 0x86c),(int *)(iVar4 + 0x870));
        FUN_1001a360((int)local_20,(int)param_2,CONCAT31(extraout_var,bVar2),&local_60);
        (*local_60)(param_1,local_1b8,&stack0xfffffd68,local_228,local_148,param_8,param_12,param_9,
                    local_14);
        local_8._0_1_ = 9;
        FUN_100142cc();
        local_8._0_1_ = 8;
        FUN_100142d7();
      }
      **(undefined4 **)(param_12 + 0x34) = local_88;
      *(undefined4 *)(*(int *)(param_12 + 0x34) + 4) = local_84;
      *(undefined4 *)(*(int *)(param_12 + 0x34) + 8) = local_80;
      FUN_1002e240(*(void **)(param_12 + 0x34),local_7c);
      if (local_2c != (int *)0x0) {
        FUN_1002f6e0(local_2c);
        FUN_100320a0(local_2c);
      }
      if (local_28 != (int *)0x0) {
        FUN_1002f6e0(local_28);
        FUN_100320a0(local_28);
      }
      local_8._0_1_ = 7;
      FUN_100142e2();
      local_8._0_1_ = 6;
      FUN_100142ed();
      local_8._0_1_ = 5;
      FUN_100142f8();
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_10014303();
      local_8 = 0xffffffff;
      FUN_10014318();
      uVar5 = 0;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return uVar5;
}


