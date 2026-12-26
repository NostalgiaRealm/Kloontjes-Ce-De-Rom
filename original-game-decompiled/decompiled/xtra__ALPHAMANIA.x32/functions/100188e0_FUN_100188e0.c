
/* ==== FUN_100188e0 @ 100188e0 ==== 
 * signature: int * __thiscall FUN_100188e0(void * this, int param_1, int * param_2, int param_3, int param_4, int * param_5)
 * body: 100188e0-10018c8d
 */

int * __thiscall
FUN_100188e0(void *this,int param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *local_84;
  undefined4 *local_80;
  int *local_7c;
  int *local_78;
  int local_74;
  int local_70 [18];
  int local_28 [10];
  
  puVar8 = (undefined4 *)0x0;
  iVar7 = param_4;
  iVar1 = FUN_10006440((int)param_2);
  iVar2 = FUN_10006430((int)param_2);
  FUN_10003e00(this,0,0,iVar2,iVar1,iVar7);
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined ***)this = &PTR_FUN_100330a8;
  local_74 = 0;
  local_78 = (int *)0x0;
  iVar7 = *(int *)(param_1 + 0x34);
  local_84 = (undefined4 *)0x0;
  local_7c = (int *)0x0;
  FUN_10006120(local_70 + 8,0,0,0,0,param_4);
  local_70[4] = 200;
  local_70[5] = 200;
  local_70[6] = 200;
  local_70[7] = 0xff;
  local_70[0] = 0xff;
  local_70[1] = 0xff;
  local_70[2] = 0xff;
  local_70[3] = 0xff;
  *(int *)((int)this + 0x94) = param_4;
  FUN_10006180(local_28,param_2);
  FUN_10006340(local_28);
  iVar1 = FUN_10004e40(this);
  *param_5 = iVar1;
  if (iVar1 != 0) goto LAB_10018c15;
  if (*(int *)(*(int *)(param_3 + 4) + 0x6c) == 0) {
    local_80 = (undefined4 *)FUN_10002750(param_1);
    if (local_80 == (undefined4 *)0x0) {
      *param_5 = -0x7ffbfffe;
      goto LAB_10018c15;
    }
    local_74 = 1;
    iVar7 = *(int *)(param_1 + 0x34);
  }
  else {
    pvVar6 = (void *)FUN_10004570(0x88,*(void **)((int)this + 0x94));
    if (pvVar6 == (void *)0x0) {
      local_84 = (undefined4 *)0x0;
    }
    else {
      iVar1 = FUN_10006420(iVar7 + 4);
      iVar2 = FUN_10006410(iVar7 + 4);
      iVar3 = FUN_10006400(iVar7 + 4);
      iVar4 = FUN_100063f0((undefined4 *)(iVar7 + 4));
      local_84 = FUN_10003e00(pvVar6,iVar4,iVar3,iVar2,iVar1,param_4);
    }
    if (local_84 == (undefined4 *)0x0) {
      *param_5 = -0x7ffbfffe;
      goto LAB_10018c15;
    }
    iVar1 = FUN_10004e40(local_84);
    *param_5 = iVar1;
    if (iVar1 != 0) goto LAB_10018c15;
    FUN_10005220(local_84,iVar7,(undefined *)0x3);
    local_80 = local_84;
  }
  piVar5 = (int *)(iVar7 + 4);
  if (iVar7 == 0) {
    piVar5 = (int *)0x0;
  }
  FUN_100062b0(local_70 + 8,piVar5);
  FUN_10004150(this,local_70 + 4,local_70,0);
  local_7c = FUN_100064b0(local_80 + 1,local_28);
  puVar8 = (undefined4 *)0x0;
  pvVar6 = (void *)FUN_10004570(0x88,*(void **)((int)this + 0x94));
  if (pvVar6 != (void *)0x0) {
    puVar8 = FUN_10003f10(pvVar6,this,local_7c);
  }
  if (puVar8 == (undefined4 *)0x0) {
    *param_5 = -0x7ffbfffe;
  }
  else {
    piVar5 = *(int **)(*(int *)(param_3 + 4) + 8);
    iVar1 = (**(code **)(*piVar5 + 0xc))(piVar5,&DAT_100336e8,&DAT_100336c8,&local_78);
    *param_5 = iVar1;
    if (iVar1 == 0) {
      piVar5 = puVar8 + 1;
      if (puVar8 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      FUN_100063a0(local_70 + 8,piVar5);
      piVar5 = puVar8 + 1;
      if (puVar8 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      FUN_100062b0(*(void **)(*(int *)(*(int *)((int)this + 0x94) + 100) + 0x2c),piVar5);
      piVar5 = puVar8 + 1;
      if (puVar8 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      FUN_100062b0(*(void **)(*(int *)(*(int *)((int)this + 0x94) + 100) + 0x28),piVar5);
      FUN_100062b0(*(void **)(*(int *)(*(int *)((int)this + 0x94) + 100) + 0x34),local_70 + 8);
      FUN_100062b0(*(void **)(*(int *)(*(int *)((int)this + 0x94) + 100) + 0x30),local_70 + 8);
      FUN_100062b0(*(void **)(*(int *)(*(int *)((int)this + 0x94) + 100) + 0x24),local_70 + 8);
      FUN_100062b0(*(void **)(*(int *)(*(int *)((int)this + 0x94) + 100) + 0x20),local_70 + 8);
      piVar5 = (int *)0xff;
      iVar7 = (**(code **)(*local_78 + 0x2c))
                        (local_78,puVar8,local_80,local_7c,iVar7,0,0,0xff,1,0,0,
                         *(undefined4 *)(*(int *)((int)this + 0x94) + 100));
      *param_5 = iVar7;
      (**(code **)(*piVar5 + 8))(piVar5);
    }
  }
LAB_10018c15:
  if (local_74 != 0) {
    FUN_100027a0(param_1);
  }
  if (local_84 != (undefined4 *)0x0) {
    FUN_10003f60(local_84);
    FUN_100045a0((int)local_84);
  }
  if (puVar8 != (undefined4 *)0x0) {
    FUN_10003f60(puVar8);
    FUN_100045a0((int)puVar8);
  }
  if (local_7c != (int *)0x0) {
    FUN_10006210();
    FUN_10006260((int)local_7c);
  }
  FUN_10006210();
  FUN_10006210();
  return this;
}


