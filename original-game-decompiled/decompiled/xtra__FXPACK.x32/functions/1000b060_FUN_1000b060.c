
/* ==== FUN_1000b060 @ 1000b060 ==== 
 * signature: undefined4 __stdcall FUN_1000b060(int param_1, int * param_2, int * param_3, undefined4 * param_4, int * param_5, int * param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, int param_11, undefined4 param_12)
 * body: 1000b060-1000b7ac
 */

undefined4
FUN_1000b060(int param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5,int *param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            int param_11,undefined4 param_12)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_720 [112];
  undefined1 local_6b0 [112];
  undefined1 local_640 [112];
  undefined1 local_5d0 [112];
  undefined1 local_560 [112];
  undefined1 local_4f0 [112];
  undefined1 local_480 [112];
  undefined1 local_410 [112];
  undefined1 local_3a0 [64];
  undefined1 local_360 [48];
  undefined1 local_330 [64];
  undefined1 local_2f0 [48];
  undefined1 local_2c0 [64];
  undefined1 local_280 [48];
  undefined1 local_250 [64];
  undefined1 local_210 [48];
  int local_1e0 [10];
  int local_1b8;
  int local_1b4 [27];
  int local_148 [10];
  int local_120 [10];
  int local_f8 [10];
  int local_d0 [10];
  int local_a8 [10];
  int local_80 [10];
  int local_58 [10];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  code *local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b886;
  *unaff_FS_OFFSET = &local_10;
  iVar3 = *(int *)(param_1 + 4);
  FUN_1002f430((int *)(iVar3 + 0x24),(int *)(iVar3 + 0x2c),*(int *)(iVar3 + 0x1c),
               (int *)(iVar3 + 0x28),*(int *)(iVar3 + 0x20));
  FUN_1000c050(param_1,param_4,param_5);
  iVar3 = *(int *)(param_1 + 4);
  bVar1 = FUN_1002f490(*(int *)(iVar3 + 0x28),*(int *)(iVar3 + 0x858),(int *)(iVar3 + 0x85c));
  local_24 = CONCAT31(extraout_var,bVar1);
  piVar2 = param_5 + 1;
  if (param_5 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  FUN_1002e170(local_58,piVar2);
  local_8 = 0;
  iVar3 = FUN_1002e610((int)param_4,(int)param_2,local_58,param_11);
  if (iVar3 != 0) {
    iVar3 = FUN_1002e3f0((int)(param_5 + 1));
    iVar4 = FUN_1002e400((int)(param_5 + 1));
    FUN_1002e290(local_58,-(iVar3 >> 1),-(iVar4 >> 1));
    if (local_24 != 0) {
      iVar3 = FUN_1002e3d0((int)local_58);
      FUN_1002e230(local_58,iVar3 + -1);
      iVar3 = FUN_1002e3e0((int)local_58);
      FUN_1002e240(local_58,iVar3 + -1);
    }
    FUN_1002e170(local_1e0,(int *)((param_5 == (int *)0x0) - 1 & (uint)(param_5 + 1)));
    local_8._0_1_ = 1;
    iVar3 = FUN_1002e550((int)param_5,(int)param_2,param_6,local_1e0);
    FUN_1002f5c0(&local_1b8,param_2,param_6);
    local_8._0_1_ = 2;
    if (iVar3 == 0) {
      local_8._0_1_ = 1;
      FUN_1000b870();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_1000b87b();
    }
    else {
      local_14 = param_2 + 1;
      iVar3 = FUN_1002e3b0(local_14);
      local_30 = FUN_1002e3c0((int)local_14);
      local_28 = FUN_1002e3d0((int)local_14);
      local_2c = FUN_1002e3e0((int)local_14);
      iVar4 = FUN_1002e3f0((int)local_14);
      local_18 = FUN_1002e3b0(local_14);
      local_18 = local_18 + (iVar4 >> 1);
      iVar4 = FUN_1002e400((int)local_14);
      local_1c = FUN_1002e3c0((int)local_14);
      local_1c = local_1c + (iVar4 >> 1);
      FUN_1002e110(local_80,iVar3,local_30,local_18,local_1c,0);
      local_8._0_1_ = 3;
      FUN_1002e110(local_a8,local_18,local_30,local_28,local_1c,0);
      local_8._0_1_ = 4;
      FUN_1002e110(local_d0,iVar3,local_1c,local_18,local_2c,0);
      local_8._0_1_ = 5;
      FUN_1002e110(local_f8,local_18,local_1c,local_28,local_2c,0);
      local_8._0_1_ = 6;
      FUN_1002e470(local_80,local_80,local_1b4);
      FUN_1002e470(local_a8,local_a8,local_1b4);
      FUN_1002e470(local_d0,local_d0,local_1b4);
      FUN_1002e470(local_f8,local_f8,local_1b4);
      FUN_1002f5c0(local_410,&local_1b8,local_80);
      local_8._0_1_ = 7;
      FUN_1002f5c0(local_480,&local_1b8,local_a8);
      local_8._0_1_ = 8;
      FUN_1002f5c0(local_4f0,&local_1b8,local_d0);
      local_8._0_1_ = 9;
      FUN_1002f5c0(local_560,&local_1b8,local_f8);
      local_8 = (uint)local_8._1_3_ << 8;
      piVar2 = (int *)((param_5 == (int *)0x0) - 1 & (uint)(param_5 + 1));
      piVar5 = local_120;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar5 = piVar5 + 1;
      }
      local_8._0_1_ = 0xb;
      FUN_1002e320(local_120,(int *)((param_2 == (int *)0x0) - 1 & (uint)local_14));
      FUN_1002e300(local_80,local_120);
      FUN_1002e300(local_a8,local_120);
      FUN_1002e300(local_d0,local_120);
      FUN_1002e300(local_f8,local_120);
      FUN_1002f5c0(local_250,param_5,local_80);
      local_8._0_1_ = 0xc;
      FUN_1002f5c0(local_2c0,param_5,local_a8);
      local_8._0_1_ = 0xd;
      FUN_1002f5c0(local_330,param_5,local_d0);
      local_8._0_1_ = 0xe;
      FUN_1002f5c0(local_3a0,param_5,local_f8);
      local_8 = CONCAT31(local_8._1_3_,0xf);
      FUN_1002e250(local_210,(int *)((param_5 == (int *)0x0) - 1 & (uint)(param_5 + 1)));
      FUN_1002e250(local_280,(int *)((param_5 == (int *)0x0) - 1 & (uint)(param_5 + 1)));
      FUN_1002e250(local_2f0,(int *)((param_5 == (int *)0x0) - 1 & (uint)(param_5 + 1)));
      piVar2 = (int *)0x0;
      FUN_1002e250(local_360,(int *)((param_5 == (int *)0x0) - 1 & (uint)(param_5 + 1)));
      if (param_3 != (int *)0x0) {
        piVar2 = param_3 + 1;
      }
      piVar5 = local_148;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar5 = piVar5 + 1;
      }
      local_8._0_1_ = 0x10;
      FUN_1002e320(local_148,(int *)((param_5 == (int *)0x0) - 1 & (uint)(param_5 + 1)));
      FUN_1002e300(local_80,local_148);
      FUN_1002e300(local_a8,local_148);
      FUN_1002e300(local_d0,local_148);
      FUN_1002e300(local_f8,local_148);
      FUN_1002f5c0(local_5d0,param_3,local_80);
      local_8._0_1_ = 0x11;
      FUN_1002f5c0(local_640,param_3,local_a8);
      local_8._0_1_ = 0x12;
      FUN_1002f5c0(local_6b0,param_3,local_d0);
      local_8._0_1_ = 0x13;
      FUN_1002f5c0(local_720,param_3,local_f8);
      local_8 = CONCAT31(local_8._1_3_,0x14);
      FUN_1002e300(param_6,(int *)((param_2 == (int *)0x0) - 1 & (uint)local_14));
      FUN_1000f820((int)param_4,(int)param_2,local_24,&local_20);
      iVar3 = FUN_1002e410((int)local_80);
      if (iVar3 != 0) {
        (*local_20)(param_1,param_4,local_58,local_250,local_410,local_5d0,local_18,local_1c,1,1,
                    param_8,param_9,param_12);
      }
      iVar3 = FUN_1002e410((int)local_a8);
      if (iVar3 != 0) {
        (*local_20)(param_1,param_4,local_58,local_2c0,local_480,local_640,local_18,local_1c,
                    0xffffffff,1,param_8,param_9,param_12);
      }
      iVar3 = FUN_1002e410((int)local_d0);
      if (iVar3 != 0) {
        (*local_20)(param_1,param_4,local_58,local_330,local_4f0,local_6b0,local_18,local_1c,1,
                    0xffffffff,param_8,param_9,param_12);
      }
      iVar3 = FUN_1002e410((int)local_f8);
      if (iVar3 != 0) {
        (*local_20)(param_1,param_4,local_58,local_3a0,local_560,local_720,local_18,local_1c,
                    0xffffffff,0xffffffff,param_8,param_9,param_12);
      }
      local_8._0_1_ = 0x13;
      FUN_1000b7ad();
      local_8._0_1_ = 0x12;
      FUN_1000b7b8();
      local_8._0_1_ = 0x11;
      FUN_1000b7c3();
      local_8._0_1_ = 0x10;
      FUN_1000b7ce();
      local_8._0_1_ = 0xf;
      FUN_1000b7d9();
      local_8._0_1_ = 0xe;
      FUN_1000b7e4();
      local_8._0_1_ = 0xd;
      FUN_1000b7ef();
      local_8._0_1_ = 0xc;
      FUN_1000b7fa();
      local_8._0_1_ = 0xb;
      FUN_1000b805();
      local_8._0_1_ = 10;
      FUN_1000b810();
      local_8._0_1_ = 9;
      FUN_1000b81b();
      local_8._0_1_ = 8;
      FUN_1000b826();
      local_8._0_1_ = 7;
      FUN_1000b831();
      local_8._0_1_ = 6;
      FUN_1000b83c();
      local_8._0_1_ = 5;
      FUN_1000b847();
      local_8._0_1_ = 4;
      FUN_1000b852();
      local_8._0_1_ = 3;
      FUN_1000b85d();
      local_8._0_1_ = 2;
      FUN_1000b868();
      local_8._0_1_ = 1;
      FUN_1000b870();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_1000b87b();
    }
  }
  local_8 = 0xffffffff;
  FUN_1000b890();
  *unaff_FS_OFFSET = local_10;
  return 0;
}


