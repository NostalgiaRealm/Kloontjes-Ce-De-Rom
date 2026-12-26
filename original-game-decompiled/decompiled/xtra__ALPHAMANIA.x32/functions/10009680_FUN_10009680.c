
/* ==== FUN_10009680 @ 10009680 ==== 
 * signature: undefined4 __stdcall FUN_10009680(int param_1, int * param_2)
 * body: 10009680-1000984a
 */

undefined4 FUN_10009680(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *this;
  void *pvVar3;
  void *this_00;
  int local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  local_8 = 0;
  this = (undefined4 *)0x0;
  local_4 = 0;
  this_00 = *(void **)(iVar1 + 0x1c);
  if (this_00 == (void *)0x0) {
    pvVar3 = *(void **)(iVar1 + 0x20);
    if (((pvVar3 == (void *)0x0) && (pvVar3 = (void *)0x0, *(int *)(iVar1 + 8) != 0)) &&
       (*(int *)(iVar1 + 0x24) != 0)) {
      pvVar3 = (void *)0x0;
      pvVar2 = (void *)FUN_100253c0(0xb0);
      if (pvVar2 != (void *)0x0) {
        pvVar3 = FUN_1001f0a0(pvVar2,*(int **)(*(int *)(param_1 + 4) + 8),
                              *(int **)(*(int *)(param_1 + 4) + 0x24));
      }
      if (local_8 != 0) goto LAB_100097f9;
      local_8 = FUN_1000b0e0(param_1,pvVar3);
      if (local_8 != 0) goto LAB_100097f2;
    }
    if (pvVar3 == (void *)0x0) {
      local_8 = -0x7ffbfffe;
    }
    if (local_8 != 0) goto LAB_100097f9;
    this = (undefined4 *)0x0;
    pvVar2 = (void *)FUN_10004570(0x88,pvVar3);
    if (pvVar2 != (void *)0x0) {
      this = FUN_10003e00(pvVar2,0,0,0,0,(int)pvVar3);
    }
    if (this == (undefined4 *)0x0) {
      local_8 = -0x7ffbfffe;
    }
    if (local_8 != 0) goto LAB_100097f9;
    local_8 = FUN_100045b0(this,param_2);
    if (local_8 == 0) {
      this_00 = (void *)0x0;
      pvVar2 = (void *)FUN_10002df0(0x68,pvVar3);
      if (pvVar2 != (void *)0x0) {
        this_00 = FUN_100024a0(pvVar2,(int)this,param_1,&local_8);
      }
      if (local_8 != 0) goto LAB_100097f9;
      if (this_00 == (void *)0x0) {
        local_8 = -0x7ffbfffe;
      }
      if (local_8 != 0) goto LAB_100097f9;
      *(void **)(*(int *)(param_1 + 4) + 0x1c) = this_00;
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x30);
      if ((iVar1 != 0) && (5 < *(int *)((int)pvVar3 + 0x50))) {
        *(void **)(*(int *)(iVar1 + 4) + 0x1c) = this_00;
      }
      local_8 = FUN_10002870(this_00,param_1);
    }
  }
  else {
    local_8 = FUN_100029e0(this_00,param_2,param_1);
    if (local_8 == 0) {
      FUN_10002870(this_00,param_1);
      return local_4;
    }
  }
LAB_100097f2:
  if (local_8 == 0) {
    return local_4;
  }
LAB_100097f9:
  local_4 = 0x80040002;
  if (this_00 != (void *)0x0) {
    if (*(int *)((int)this_00 + 0x30) == 0) {
      if (this != (undefined4 *)0x0) {
        FUN_10003f60(this);
        FUN_100045a0((int)this);
      }
    }
    else {
      FUN_10002d30((int)this_00);
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x1c) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x30);
  if (iVar1 != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 4) + 0x1c) = 0;
  }
  return local_4;
}


