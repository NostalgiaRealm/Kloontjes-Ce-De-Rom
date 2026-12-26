
/* ==== FUN_10020ca0 @ 10020ca0 ==== 
 * signature: undefined4 __stdcall FUN_10020ca0(undefined4 * param_1, int * param_2, int * param_3, int * param_4, int * param_5, ushort * param_6)
 * body: 10020ca0-10020e1d;10020e34-100210f1
 */

undefined4
FUN_10020ca0(undefined4 *param_1,int *param_2,int *param_3,int *param_4,int *param_5,ushort *param_6
            )

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *this;
  uint uVar7;
  undefined4 *unaff_FS_OFFSET;
  int in_stack_00000028;
  int in_stack_0000002c;
  undefined4 local_1d8 [28];
  undefined4 local_168 [10];
  int local_140 [10];
  undefined1 local_118 [64];
  undefined1 local_d8 [48];
  undefined4 local_a8;
  undefined1 local_a4 [108];
  int local_38 [10];
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10021113;
  *unaff_FS_OFFSET = &local_10;
  piVar2 = (int *)0x0;
  if (param_5 != (int *)0x0) {
    piVar2 = param_5 + 1;
  }
  FUN_1002e170(local_38,piVar2);
  local_8 = 0;
  iVar3 = param_1[1];
  FUN_1002f430((int *)(iVar3 + 0x24),(int *)(iVar3 + 0x28),*(int *)(iVar3 + 0x1c),
               (int *)(iVar3 + 0x2c),*(int *)(iVar3 + 0x20));
  FUN_10023890((int)param_1);
  if (in_stack_00000028 != 0) {
    FUN_1002e170(local_140,param_3 + 0x10);
    local_8._0_1_ = 1;
    piVar2 = (int *)0x0;
    if (param_5 != (int *)0x0) {
      piVar2 = param_5 + 1;
    }
    FUN_1002e170(local_168,piVar2);
    local_8._0_1_ = 2;
    piVar2 = (int *)0x0;
    if (param_2 != (int *)0x0) {
      piVar2 = param_2 + 1;
    }
    FUN_1002e320(local_168,piVar2);
    FUN_10023a00(local_140,local_168,*(int *)(param_1[1] + 0x40),*(int *)(param_1[1] + 0x44));
    FUN_1002e470(param_4,param_4,local_140);
    local_8._0_1_ = 1;
    FUN_10020e1e();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_10020e29();
  }
  iVar3 = FUN_1002e550((int)param_5,(int)param_2,param_4,local_38);
  FUN_1002f5c0(local_1d8,param_2,param_4);
  local_8._0_1_ = 3;
  iVar4 = FUN_1002e3c0((int)local_38);
  iVar4 = -iVar4;
  iVar5 = FUN_1002e3b0(local_38);
  FUN_1002e290(param_4,-iVar5,iVar4);
  FUN_1002f5c0(local_118,param_5,param_4);
  local_8._0_1_ = 4;
  if (param_5 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_5 + 1;
  }
  FUN_1002e250(local_d8,piVar2);
  piVar2 = (int *)0x0;
  if (param_5 != (int *)0x0) {
    piVar2 = param_5 + 1;
  }
  this = param_3 + 1;
  FUN_1002e320(this,piVar2);
  FUN_1002f5c0(&local_a8,param_3,param_4);
  local_8 = CONCAT31(local_8._1_3_,5);
  FUN_1002e300(local_a4,(int *)((param_3 == (int *)0x0) - 1 & (uint)this));
  FUN_1002e2e0(this);
  FUN_10023940((int)param_1,(int)&local_a8,(int)param_3);
  if ((param_6 == (ushort *)0x0) || (in_stack_0000002c != 0)) {
    if (iVar3 == 0) goto switchD_10020f57_caseD_9;
    iVar3 = 2;
  }
  if (iVar3 != 0) {
    uVar7 = (uint)(2 < param_3[0xb]);
    uVar1 = param_2[0x1a];
    uVar6 = ((uint)(2 < param_2[0xb]) | uVar7 * 2) << 6 | uVar1;
    if (in_stack_0000002c == 0) {
      if (iVar3 == 1) {
        switch(uVar1) {
        case 8:
          if (uVar7 == 0) {
            FUN_10022cb0(param_1,local_1d8,&local_a8,local_118,param_3,uVar6,param_6);
          }
          else {
            FUN_10023430(param_1,local_1d8,&local_a8,local_118,param_3,uVar6,param_6);
          }
          break;
        case 0x10:
          FUN_100224c0(param_1,local_1d8,&local_a8,local_118,param_3,uVar6,param_6);
          break;
        case 0x18:
        case 0x20:
          FUN_10021a90(param_1,local_1d8,&local_a8,local_118,param_3,uVar6,param_6);
        }
      }
      else {
        switch(uVar1) {
        case 8:
          if (uVar7 == 0) {
            FUN_10022980(param_1,local_1d8,&local_a8,local_118,(int)param_3,uVar6);
          }
          else {
            FUN_10023100(param_1,local_1d8,&local_a8,local_118,(int)param_3,uVar6);
          }
          break;
        case 0x10:
          FUN_10022140(param_1,local_1d8,&local_a8,local_118,(int)param_3,uVar6);
          break;
        case 0x18:
        case 0x20:
          FUN_10021780(param_1,local_1d8,&local_a8,local_118,(int)param_3,uVar6);
        }
      }
    }
    else {
      FUN_10021ee0(param_1,local_1d8,&local_a8,local_118,(int)param_3);
    }
  }
switchD_10020f57_caseD_9:
  local_8._0_1_ = 4;
  FUN_100210f2();
  local_8._0_1_ = 3;
  FUN_100210fd();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_10021108();
  local_8 = 0xffffffff;
  FUN_1002111d();
  *unaff_FS_OFFSET = local_10;
  return 0;
}


