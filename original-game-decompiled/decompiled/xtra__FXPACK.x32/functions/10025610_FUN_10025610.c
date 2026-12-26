
/* ==== FUN_10025610 @ 10025610 ==== 
 * signature: undefined __stdcall FUN_10025610(int param_1, void * param_2, int * param_3, int * param_4, int * param_5, int param_6, int param_7)
 * body: 10025610-100257cc
 */

void FUN_10025610(int param_1,void *param_2,int *param_3,int *param_4,int *param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar7;
  int local_8c [10];
  int local_64 [10];
  int local_3c [10];
  float local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100257e0;
  *unaff_FS_OFFSET = &local_10;
  FUN_1002e170(local_64,param_5);
  local_8 = 0;
  FUN_1002e2e0(local_64);
  FUN_1002e370(local_64,param_6,param_7);
  FUN_1002e170(local_3c,local_64);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_10025870(local_3c,*(int *)(*(int *)(param_1 + 4) + 0x54),param_6,param_7);
  piVar5 = local_3c;
  piVar6 = local_8c;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_1002e470(local_3c,param_4,local_3c);
  iVar4 = FUN_1002e4f0(local_8c,local_3c);
  if (iVar4 == 0) {
    FUN_10025800(local_3c,*(int *)(*(int *)(param_1 + 4) + 0x54),param_6,param_7);
    local_14 = (float)*(int *)(*(int *)(param_1 + 4) + 0x54);
    _ceil((double)(local_14 / 257.0));
    lVar7 = __ftol();
    iVar3 = (int)lVar7;
    iVar1 = FUN_1002e3c0((int)local_3c);
    iVar4 = 0;
    if (param_7 <= iVar1 + iVar3) {
      iVar4 = iVar3;
    }
    iVar2 = FUN_1002e3e0((int)local_3c);
    iVar1 = 0;
    if (iVar2 - iVar3 <= param_7) {
      iVar1 = iVar3;
    }
    FUN_1002e300(local_3c,local_64);
    FUN_1002e2e0(local_64);
    FUN_1002e320(local_64,param_3);
    FUN_1002e2b0(local_3c,local_64);
    FUN_1002e470(param_2,param_2,local_3c);
    iVar3 = FUN_1002e410((int)param_2);
    if (iVar3 != 0) {
      FUN_1002e220(param_2,*(int *)((int)param_2 + 4) + iVar4);
      FUN_1002e240(param_2,*(int *)((int)param_2 + 0xc) - iVar1);
    }
  }
  else {
    FUN_1002e320(local_64,param_3);
    FUN_1002e470(param_2,param_2,local_64);
  }
  local_8._0_1_ = 1;
  FUN_100257cd();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_100257d8();
  local_8 = 0xffffffff;
  FUN_100257ea();
  *unaff_FS_OFFSET = local_10;
  return;
}


