
/* ==== FUN_100024a0 @ 100024a0 ==== 
 * signature: void * __thiscall FUN_100024a0(void * this, int param_1, undefined4 param_2, int * param_3)
 * body: 100024a0-100026ac
 */

void * __thiscall FUN_100024a0(void *this,int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  void *this_00;
  undefined4 *puVar3;
  int local_4;
  
  piVar1 = (int *)(param_1 + 4);
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  FUN_10006180(this,piVar1);
  piVar1 = (int *)(param_1 + 0x70);
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  FUN_1001b800((void *)((int)this + 0x28),piVar1);
  *(undefined4 *)((int)this + 0x40) = param_2;
  *param_3 = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  piVar1 = (int *)(*(int *)((int)this + 0x40) + 4);
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(*piVar1 + 0x44);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(*piVar1 + 0x38);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(*piVar1 + 0x34);
  *(undefined4 *)(*piVar1 + 0x98) = 1;
  iVar2 = FUN_10004a60(param_1);
  *(int *)((int)this + 0x3c) = iVar2;
  if (*(int *)(param_1 + 0x2c) == 4) {
    *(int *)((int)this + 0x44) = param_1;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x98) = 2;
    FUN_100056a0(*(void **)((int)this + 0x44));
    this_00 = (void *)FUN_10004570(0x88,*(void **)((int)this + 0x24));
    if (this_00 == (void *)0x0) {
      *(undefined4 *)((int)this + 0x34) = 0;
    }
    else {
      puVar3 = FUN_10003ea0(this_00,param_1);
      *(undefined4 **)((int)this + 0x34) = puVar3;
    }
    if (*(int *)((int)this + 0x34) == 0) {
      *param_3 = -0x7ffbfffe;
      return this;
    }
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x6c) = 0;
    local_4 = 1;
    iVar2 = FUN_100030a0(this,*(int *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x48),&local_4);
    *param_3 = iVar2;
    if ((iVar2 == -0x7ffbf828) || (iVar2 == -0x7ffbf43b)) {
      *param_3 = 0;
    }
    if (*param_3 != 0) {
      return this;
    }
    FUN_10004a80(*(int **)((int)this + 0x44));
  }
  else {
    *(int *)((int)this + 0x34) = param_1;
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x6c) = 1;
    local_4 = 1;
    iVar2 = FUN_100030a0(this,*(int *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x48),&local_4);
    *param_3 = iVar2;
    if ((iVar2 == -0x7ffbf828) || (iVar2 == -0x7ffbf43b)) {
      if (*(int *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x48) == 0) {
        iVar2 = FUN_100030a0(this,2,&local_4);
        *param_3 = iVar2;
      }
      *param_3 = 0;
    }
    if (*param_3 != 0) {
      return this;
    }
  }
  if (*(int *)((int)this + 0x30) != 0) {
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x48) =
         *(undefined4 *)(*(int *)((int)this + 0x30) + 0x8c);
  }
  iVar2 = FUN_10002e30(this,*(int *)((int)this + 0x60));
  *param_3 = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0x98) = 4;
    iVar2 = FUN_10002c00((int)this);
    *(int *)((int)this + 100) = iVar2;
    if (iVar2 == 0) {
      *param_3 = -0x7ffbfffe;
    }
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 4) + 0xa0) = 2;
  }
  return this;
}


