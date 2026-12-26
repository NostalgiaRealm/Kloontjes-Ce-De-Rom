
/* ==== FUN_10007390 @ 10007390 ==== 
 * signature: undefined4 __stdcall FUN_10007390(undefined4 * param_1, int * param_2, int * param_3, int * param_4, int * param_5, ushort * param_6)
 * body: 10007390-10007729
 */

undefined4
FUN_10007390(undefined4 *param_1,int *param_2,int *param_3,int *param_4,int *param_5,ushort *param_6
            )

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar6;
  int in_stack_0000002c;
  int local_18c [10];
  undefined1 local_164 [112];
  undefined4 local_f4 [28];
  undefined4 local_84 [11];
  int local_58;
  int local_1c;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10007748;
  *unaff_FS_OFFSET = &local_10;
  piVar2 = param_5 + 1;
  if (param_5 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  FUN_1002e170(local_18c,piVar2);
  local_8 = 0;
  iVar3 = FUN_1002e550((int)param_5,(int)param_2,param_4,local_18c);
  FUN_1002f5c0(local_f4,param_2,param_4);
  local_8._0_1_ = 1;
  iVar4 = FUN_1002e3c0((int)local_18c);
  iVar4 = -iVar4;
  iVar5 = FUN_1002e3b0(local_18c);
  FUN_1002e290(param_4,-iVar5,iVar4);
  FUN_1002f5c0(local_164,param_5,param_4);
  local_8._0_1_ = 2;
  if (param_5 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_5 + 1;
  }
  local_14 = param_3 + 1;
  FUN_1002e320(local_14,piVar2);
  FUN_1002f5c0(local_84,param_3,param_4);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_1002e2e0(local_14);
  iVar4 = param_1[1];
  FUN_1002f430((int *)(iVar4 + 0x24),(int *)(iVar4 + 0x28),*(int *)(iVar4 + 0x1c),
               (int *)(iVar4 + 0x2c),*(int *)(iVar4 + 0x20));
  iVar4 = param_1[1];
  lVar6 = FUN_1002f350();
  *(int *)(iVar4 + 0x74) = *(int *)(iVar4 + 0x68) + (int)lVar6;
  iVar4 = param_1[1];
  lVar6 = FUN_1002f350();
  *(int *)(iVar4 + 0x78) = *(int *)(iVar4 + 0x6c) + (int)lVar6;
  iVar4 = param_1[1];
  lVar6 = FUN_1002f350();
  *(int *)(iVar4 + 0x7c) = *(int *)(iVar4 + 0x70) + (int)lVar6;
  if ((param_6 == (ushort *)0x0) || (in_stack_0000002c != 0)) {
    if (iVar3 == 0) goto switchD_100075b8_caseD_9;
    iVar3 = 2;
  }
  if (iVar3 != 0) {
    bVar1 = local_58 < 3;
    if (in_stack_0000002c == 0) {
      if (iVar3 == 2) {
        switch(local_1c) {
        case 8:
          if (bVar1) {
            FUN_10009a10(param_1,local_f4,local_84,(int)local_164);
          }
          else {
            FUN_10009440(param_1,local_f4,local_84,(int)local_164);
          }
          break;
        case 0x10:
          if (bVar1) {
            FUN_10008c60(param_1,local_f4,local_84,(int)local_164);
          }
          else {
            FUN_10008650(param_1,local_f4,local_84,(int)local_164);
          }
          break;
        case 0x18:
        case 0x20:
          FUN_10007f10(param_1,local_f4,local_84,(int)local_164);
        }
      }
      else {
        switch(local_1c) {
        case 8:
          if (bVar1) {
            FUN_10009c60(param_1,local_f4,local_84,(int)local_164,param_6);
          }
          else {
            FUN_10009680(param_1,local_f4,local_84,(int)local_164,param_6);
          }
          break;
        case 0x10:
          if (bVar1) {
            FUN_10008ed0(param_1,local_f4,local_84,(int)local_164,param_6);
          }
          else {
            FUN_100088b0(param_1,local_f4,local_84,(int)local_164,param_6);
          }
          break;
        case 0x18:
        case 0x20:
          FUN_10008150(param_1,local_f4,local_84,(int)local_164,param_6);
        }
      }
    }
    else if (bVar1) {
      if (local_1c == 0x10) {
        FUN_100092b0(param_1,local_f4,local_84);
      }
      else {
        FUN_1000a010((int)param_1,local_f4,local_84);
      }
    }
    else {
      FUN_100084d0(param_1,local_f4,local_84);
    }
  }
switchD_100075b8_caseD_9:
  local_8._0_1_ = 2;
  FUN_1000772a();
  local_8._0_1_ = 1;
  FUN_10007732();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_1000773d();
  local_8 = 0xffffffff;
  FUN_10007752();
  *unaff_FS_OFFSET = local_10;
  return 0;
}


