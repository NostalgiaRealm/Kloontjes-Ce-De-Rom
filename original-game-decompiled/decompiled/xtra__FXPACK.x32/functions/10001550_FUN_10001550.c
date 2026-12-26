
/* ==== FUN_10001550 @ 10001550 ==== 
 * signature: undefined4 __stdcall FUN_10001550(undefined4 * param_1, int * param_2, int * param_3, int * param_4, int * param_5, ushort * param_6)
 * body: 10001550-100018be
 */

undefined4
FUN_10001550(undefined4 *param_1,int *param_2,int *param_3,int *param_4,int *param_5,ushort *param_6
            )

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *unaff_FS_OFFSET;
  int in_stack_0000002c;
  int local_18c [10];
  undefined4 local_164 [28];
  undefined1 local_f4 [64];
  undefined1 local_b4 [48];
  undefined4 local_84 [11];
  int local_58;
  int local_1c;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100018dd;
  *unaff_FS_OFFSET = &local_10;
  piVar3 = param_5 + 1;
  if (param_5 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  FUN_1002e170(local_18c,piVar3);
  local_8 = 0;
  iVar4 = FUN_1002e550((int)param_5,(int)param_2,param_4,local_18c);
  FUN_1002f5c0(local_164,param_2,param_4);
  local_8._0_1_ = 1;
  iVar5 = FUN_1002e3c0((int)local_18c);
  iVar5 = -iVar5;
  iVar6 = FUN_1002e3b0(local_18c);
  FUN_1002e290(param_4,-iVar6,iVar5);
  FUN_1002f5c0(local_f4,param_5,param_4);
  piVar3 = param_5 + 1;
  local_8._0_1_ = 2;
  if (param_5 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  FUN_1002e250(local_b4,piVar3);
  if (param_5 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_5 + 1;
  }
  local_14 = param_3 + 1;
  FUN_1002e320(local_14,piVar3);
  FUN_1002f5c0(local_84,param_3,param_4);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_1002e2e0(local_14);
  if (iVar4 != 0) {
    iVar5 = param_1[1];
    if (*(int *)(iVar5 + 0x28) == 0) {
      local_14 = *(int **)(iVar5 + 0x840);
      iVar5 = *(int *)(iVar5 + 0x844) * 2;
      if (0 < iVar5) {
        iVar6 = 0;
        while( true ) {
          pfVar7 = (float *)(*(int *)(param_1[1] + 0x864) + iVar6);
          iVar6 = iVar6 + 4;
          iVar5 = iVar5 + -1;
          fVar2 = *(float *)(*(int *)(param_1[1] + 0x868) + -4 + iVar6) * (float)local_14 + *pfVar7;
          if (iVar5 == 0) break;
          *pfVar7 = fVar2;
        }
        *pfVar7 = fVar2;
      }
      *(int *)(param_1[1] + 0x24) = *(int *)(param_1[1] + 0x24) + 1;
      iVar5 = param_1[1];
      if ((*(int *)(iVar5 + 0x20) <= *(int *)(iVar5 + 0x24)) && (*(int *)(iVar5 + 0x1c) == 1)) {
        *(undefined4 *)(iVar5 + 0x28) = 1;
      }
    }
    if (((param_6 == (ushort *)0x0) || (in_stack_0000002c != 0)) && (iVar4 != 0)) {
      iVar4 = 2;
    }
    bVar1 = local_58 < 3;
    if (in_stack_0000002c == 0) {
      if (iVar4 == 2) {
        switch(local_1c) {
        case 8:
          if (bVar1) {
            FUN_10005bf0(param_1,local_164,local_84);
          }
          else {
            FUN_10004f10(param_1,local_164,local_84);
          }
          break;
        case 0x10:
          if (bVar1) {
            FUN_10003d80(param_1,local_164,local_84);
          }
          else {
            FUN_10003080(param_1,local_164,local_84);
          }
          break;
        case 0x18:
        case 0x20:
          FUN_10001fa0(param_1,local_164,local_84);
        }
      }
      else {
        switch(local_1c) {
        case 8:
          if (bVar1) {
            FUN_100060e0(param_1,local_164,local_84,local_f4,param_6);
          }
          else {
            FUN_10005410(param_1,local_164,local_84,local_f4,(uint)param_6);
          }
          break;
        case 0x10:
          if (bVar1) {
            FUN_100042a0(param_1,local_164,local_84,local_f4,(short *)param_6);
          }
          else {
            FUN_10003580(param_1,local_164,local_84,local_f4,(byte *)param_6);
          }
          break;
        case 0x18:
        case 0x20:
          FUN_10002470(param_1,local_164,local_84,local_f4,(int)param_6);
        }
      }
    }
    else if (bVar1) {
      if (local_1c == 0x10) {
        FUN_10004ac0(param_1,local_164,local_84);
      }
      else {
        FUN_100068b0(param_1,local_164,local_84);
      }
    }
    else {
      FUN_10002c40(param_1,local_164,local_84);
    }
  }
  local_8._0_1_ = 2;
  FUN_100018bf();
  local_8._0_1_ = 1;
  FUN_100018c7();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_100018d2();
  local_8 = 0xffffffff;
  FUN_100018e7();
  *unaff_FS_OFFSET = local_10;
  return 0;
}


