
/* ==== FUN_1000a8f0 @ 1000a8f0 ==== 
 * signature: undefined4 * __stdcall FUN_1000a8f0(int param_1, int * param_2, int * param_3, int * param_4, int * param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int param_10, int param_11, int param_12)
 * body: 1000a8f0-1000afa6
 */

undefined4 *
FUN_1000a8f0(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,int param_10,int param_11,
            int param_12)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_544 [112];
  undefined1 local_4d4 [112];
  undefined1 local_464 [112];
  undefined1 local_3f4 [112];
  undefined1 local_384 [64];
  undefined1 local_344 [48];
  undefined1 local_314 [64];
  undefined1 local_2d4 [48];
  undefined1 local_2a4 [64];
  undefined1 local_264 [48];
  undefined1 local_234 [64];
  undefined1 local_1f4 [48];
  int local_1c4 [10];
  int local_19c;
  int local_198 [27];
  int local_12c [10];
  int local_104 [10];
  int local_dc [10];
  int local_b4 [10];
  int local_8c [10];
  int local_64 [10];
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  code *local_28;
  undefined4 *local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b04c;
  *unaff_FS_OFFSET = &local_10;
  iVar3 = *(int *)(param_1 + 4);
  local_24 = (undefined4 *)0x0;
  local_3c = 0;
  FUN_1002f430((int *)(iVar3 + 0x24),(int *)(iVar3 + 0x2c),*(int *)(iVar3 + 0x1c),
               (int *)(iVar3 + 0x28),*(int *)(iVar3 + 0x20));
  FUN_1000c050(param_1,param_3,param_5);
  iVar3 = *(int *)(param_1 + 4);
  bVar1 = FUN_1002f490(*(int *)(iVar3 + 0x28),*(int *)(iVar3 + 0x858),(int *)(iVar3 + 0x85c));
  local_2c = CONCAT31(extraout_var,bVar1);
  piVar2 = (int *)0x0;
  if (param_5 != (int *)0x0) {
    piVar2 = param_5 + 1;
  }
  FUN_1002e170(local_64,piVar2);
  local_8 = 0;
  iVar3 = FUN_1002e610((int)param_3,(int)param_2,local_64,param_10);
  if (iVar3 == 0) {
    local_8 = 0xffffffff;
    FUN_1000b056();
    local_24 = (undefined4 *)0x0;
    goto LAB_1000a9ad;
  }
  if (param_10 == 2) {
    local_24 = FUN_1002e6b0((undefined4 *)(*(int *)(param_1 + 4) + 0x854),param_3,local_64,param_12)
    ;
    if (local_24 != (undefined4 *)0x0) {
      local_8 = 0xffffffff;
      FUN_1000b056();
      goto LAB_1000a9ad;
    }
    iVar3 = *(int *)(param_1 + 4);
    param_3 = *(int **)(iVar3 + 0x854);
    piVar2 = param_3 + 1;
    if (param_3 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    iVar4 = FUN_1002e920(param_3,piVar2,&local_3c);
    *(int *)(iVar3 + 0x864) = iVar4;
  }
  local_20 = param_5 + 1;
  iVar3 = FUN_1002e3f0((int)local_20);
  iVar4 = FUN_1002e400((int)local_20);
  FUN_1002e290(local_64,-(iVar3 >> 1),-(iVar4 >> 1));
  if (local_2c != 0) {
    iVar3 = FUN_1002e3d0((int)local_64);
    FUN_1002e230(local_64,iVar3 + -1);
    iVar3 = FUN_1002e3e0((int)local_64);
    FUN_1002e240(local_64,iVar3 + -1);
  }
  FUN_1002e170(local_1c4,(int *)((param_5 == (int *)0x0) - 1 & (uint)local_20));
  local_8._0_1_ = 1;
  iVar3 = FUN_1002e550((int)param_5,(int)param_2,param_4,local_1c4);
  FUN_1002f5c0(&local_19c,param_2,param_4);
  local_8._0_1_ = 2;
  if ((param_6 == 0) || (param_11 != 0)) {
    if (iVar3 != 0) {
      iVar3 = 2;
      goto LAB_1000aad7;
    }
  }
  else {
LAB_1000aad7:
    if (iVar3 != 0) {
      local_14 = param_2 + 1;
      local_34 = FUN_1002e3b0(local_14);
      local_38 = FUN_1002e3c0((int)local_14);
      iVar3 = FUN_1002e3d0((int)local_14);
      local_30 = FUN_1002e3e0((int)local_14);
      iVar4 = FUN_1002e3f0((int)local_14);
      local_18 = FUN_1002e3b0(local_14);
      local_18 = local_18 + (iVar4 >> 1);
      iVar4 = FUN_1002e400((int)local_14);
      local_1c = FUN_1002e3c0((int)local_14);
      local_1c = local_1c + (iVar4 >> 1);
      FUN_1002e110(local_8c,local_34,local_38,local_18,local_1c,0);
      local_8._0_1_ = 3;
      FUN_1002e110(local_b4,local_18,local_38,iVar3,local_1c,0);
      local_8._0_1_ = 4;
      FUN_1002e110(local_dc,local_34,local_1c,local_18,local_30,0);
      local_8._0_1_ = 5;
      FUN_1002e110(local_104,local_18,local_1c,iVar3,local_30,0);
      local_8._0_1_ = 6;
      FUN_1002e470(local_8c,local_8c,local_198);
      FUN_1002e470(local_b4,local_b4,local_198);
      FUN_1002e470(local_dc,local_dc,local_198);
      FUN_1002e470(local_104,local_104,local_198);
      FUN_1002f5c0(local_3f4,&local_19c,local_8c);
      local_8._0_1_ = 7;
      FUN_1002f5c0(local_464,&local_19c,local_b4);
      local_8._0_1_ = 8;
      FUN_1002f5c0(local_4d4,&local_19c,local_dc);
      local_8._0_1_ = 9;
      FUN_1002f5c0(local_544,&local_19c,local_104);
      local_8 = (uint)local_8._1_3_ << 8;
      piVar2 = (int *)((param_5 == (int *)0x0) - 1 & (uint)local_20);
      piVar5 = local_12c;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar5 = piVar5 + 1;
      }
      local_8._0_1_ = 0xb;
      FUN_1002e320(local_12c,(int *)((param_2 == (int *)0x0) - 1 & (uint)local_14));
      FUN_1002e300(local_8c,local_12c);
      FUN_1002e300(local_b4,local_12c);
      FUN_1002e300(local_dc,local_12c);
      FUN_1002e300(local_104,local_12c);
      FUN_1002f5c0(local_234,param_5,local_8c);
      local_8._0_1_ = 0xc;
      FUN_1002f5c0(local_2a4,param_5,local_b4);
      local_8._0_1_ = 0xd;
      FUN_1002f5c0(local_314,param_5,local_dc);
      local_8._0_1_ = 0xe;
      FUN_1002f5c0(local_384,param_5,local_104);
      local_8 = CONCAT31(local_8._1_3_,0xf);
      FUN_1002e250(local_1f4,(int *)((param_5 == (int *)0x0) - 1 & (uint)local_20));
      FUN_1002e250(local_264,(int *)((param_5 == (int *)0x0) - 1 & (uint)local_20));
      FUN_1002e250(local_2d4,(int *)((param_5 == (int *)0x0) - 1 & (uint)local_20));
      FUN_1002e250(local_344,(int *)((param_5 == (int *)0x0) - 1 & (uint)local_20));
      FUN_1000c0e0((int)param_3,(int)param_2,local_2c,&local_28);
      iVar3 = FUN_1002e410((int)local_8c);
      if (iVar3 != 0) {
        (*local_28)(param_1,param_3,local_64,local_234,local_3f4,local_18,local_1c,1,1,param_7,
                    param_8,param_12);
      }
      iVar3 = FUN_1002e410((int)local_b4);
      if (iVar3 != 0) {
        (*local_28)(param_1,param_3,local_64,local_2a4,local_464,local_18,local_1c,0xffffffff,1,
                    param_7,param_8,param_12);
      }
      iVar3 = FUN_1002e410((int)local_dc);
      if (iVar3 != 0) {
        (*local_28)(param_1,param_3,local_64,local_314,local_4d4,local_18,local_1c,1,0xffffffff,
                    param_7,param_8,param_12);
      }
      iVar3 = FUN_1002e410((int)local_104);
      if (iVar3 != 0) {
        (*local_28)(param_1,param_3,local_64,local_384,local_544,local_18,local_1c,0xffffffff,
                    0xffffffff,param_7,param_8,param_12);
      }
      local_8._0_1_ = 0xe;
      FUN_1000afa7();
      local_8._0_1_ = 0xd;
      FUN_1000afb2();
      local_8._0_1_ = 0xc;
      FUN_1000afbd();
      local_8._0_1_ = 0xb;
      FUN_1000afc8();
      local_8._0_1_ = 10;
      FUN_1000afd3();
      local_8._0_1_ = 9;
      FUN_1000afde();
      local_8._0_1_ = 8;
      FUN_1000afe9();
      local_8._0_1_ = 7;
      FUN_1000aff4();
      local_8._0_1_ = 6;
      FUN_1000afff();
      local_8._0_1_ = 5;
      FUN_1000b00a();
      local_8._0_1_ = 4;
      FUN_1000b015();
      local_8._0_1_ = 3;
      FUN_1000b020();
      local_8._0_1_ = 2;
      FUN_1000b02b();
      local_8._0_1_ = 1;
      FUN_1000b036();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_1000b041();
      local_8 = 0xffffffff;
      FUN_1000b056();
      goto LAB_1000a9ad;
    }
  }
  local_8._0_1_ = 1;
  FUN_1000b036();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_1000b041();
  local_8 = 0xffffffff;
  FUN_1000b056();
LAB_1000a9ad:
  *unaff_FS_OFFSET = local_10;
  return local_24;
}


