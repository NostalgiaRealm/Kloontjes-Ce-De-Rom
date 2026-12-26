
/* ==== FUN_1000c170 @ 1000c170 ==== 
 * signature: int * __stdcall FUN_1000c170(int param_1, int param_2)
 * body: 1000c170-1000c512
 */

int * FUN_1000c170(int param_1,int param_2)

{
  void *this;
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined4 uVar5;
  void *this_00;
  int *piVar6;
  void *pvVar7;
  int *local_8c;
  char *local_88;
  int local_84;
  undefined4 local_80;
  int local_7c;
  int local_78;
  int *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined1 local_50 [24];
  int local_38;
  int local_1c;
  int **local_14;
  undefined4 local_10;
  int local_8;
  int local_4;
  
  piVar6 = (int *)0x0;
  iVar3 = *(int *)(param_1 + 4);
  local_84 = *(int *)(iVar3 + 0x1c);
  local_8c = (int *)0x0;
  local_70 = 0xffffffff;
  local_74 = (int *)0x0;
  local_38 = *(int *)(iVar3 + 0x44);
  local_1c = *(int *)(iVar3 + 0x6c);
  local_10 = 0;
  local_8 = 1;
  local_4 = 1;
  this = *(void **)(iVar3 + 0x20);
  local_88 = (char *)0x0;
  local_8c = FUN_100207d0(this,param_2 + 8);
  if (local_8c != (int *)0x0) goto LAB_1000c4ef;
  piVar2 = FUN_100209d0(this,param_2 + 0x10);
  if (piVar2 == (int *)0xa) {
    local_8c = (int *)FUN_10020710(this,0x10035228,&local_80);
    if (local_8c != (int *)0x0) goto LAB_1000c4ef;
    local_8c = (int *)FUN_10020710(this,0x100351c8,&local_6c);
    if (local_8c != (int *)0x0) goto LAB_1000c4ef;
    local_8c = (int *)FUN_10020710(this,0x10035440,&local_68);
    if (local_8c != (int *)0x0) goto LAB_1000c4ef;
    local_8c = (int *)FUN_10020710(this,0x1003542c,&local_64);
    if (local_8c != (int *)0x0) goto LAB_1000c4ef;
    local_8c = (int *)FUN_10020710(this,0x1003541c,&local_60);
    if (local_8c != (int *)0x0) goto LAB_1000c4ef;
    local_7c = FUN_100174b0(local_50,local_80,*(int *)((int)this + 100));
    local_78 = FUN_100174b0(local_50,local_6c,*(int *)((int)this + 100));
    piVar6 = (int *)FUN_100174b0(local_50,local_68,*(int *)((int)this + 100));
    iVar3 = FUN_100174b0(local_50,local_64,*(int *)((int)this + 100));
    iVar4 = FUN_100174b0(local_50,local_60,*(int *)((int)this + 100));
    if (local_7c != 0xfac9) {
      local_38 = local_7c;
    }
    if (local_78 != 0xfac9) {
      local_1c = local_78;
    }
    if (iVar3 != 0xfac9) {
      local_4 = iVar3;
    }
    if (iVar4 != 0xfac9) {
      local_8 = iVar4;
    }
    if (piVar6 != (int *)0xfac9) {
      local_14 = &local_74;
      local_74 = piVar6;
    }
  }
  bVar1 = FUN_10024980(local_88);
  if (local_84 != 0) {
    FUN_100026b0(local_84);
    FUN_10002e20(local_84);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x98) = 1;
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))(piVar2,0xe,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c));
    }
  }
  piVar6 = FUN_1000c520(local_88,CONCAT31(extraout_var,bVar1),piVar6,(int)local_50,&local_5c,
                        &local_58,&local_54,this,(int *)&local_8c);
  if (local_8c == (int *)0x0) {
    if (piVar6 == (int *)0x0) {
      local_8c = (int *)0x80040002;
    }
    if (local_8c == (int *)0x0) {
      *(int *)(*(int *)(param_1 + 4) + 0x6c) = local_1c;
      *(int *)(*(int *)(param_1 + 4) + 0x44) = local_38;
      piVar2 = piVar6 + 1;
      *(int *)(*(int *)(param_1 + 4) + 0x3c) = local_5c;
      *(int *)(*(int *)(param_1 + 4) + 0x40) = local_58;
      uVar5 = FUN_100063f0(piVar2);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x74) = uVar5;
      uVar5 = FUN_10006400((int)piVar2);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x78) = uVar5;
      uVar5 = FUN_10006410((int)piVar2);
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x7c) = uVar5;
      uVar5 = FUN_10006420((int)piVar2);
      pvVar7 = (void *)0x0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) = uVar5;
      this_00 = (void *)FUN_10002df0(0x68,this);
      if (this_00 != (void *)0x0) {
        pvVar7 = FUN_100024a0(this_00,(int)piVar6,param_1,(int *)&local_8c);
      }
      if (local_8c != (int *)0x0) {
        if (piVar6 != (int *)0x0) {
          FUN_10003f60(piVar6);
          FUN_100045a0((int)piVar6);
        }
        if (local_8c != (int *)0x0) goto LAB_1000c4ef;
      }
      *(void **)(*(int *)(param_1 + 4) + 0x1c) = pvVar7;
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x30);
      if ((iVar3 != 0) && (5 < *(int *)((int)this + 0x50))) {
        *(void **)(*(int *)(iVar3 + 4) + 0x1c) = pvVar7;
      }
      piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x10))(piVar6,1);
        piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar6 + 0x18))(piVar6);
        piVar6 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar6 + 0x14))(piVar6,0xe,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c));
      }
    }
  }
LAB_1000c4ef:
  if (local_88 != (char *)0x0) {
    FUN_1001fd20(this,local_88);
  }
  return local_8c;
}


