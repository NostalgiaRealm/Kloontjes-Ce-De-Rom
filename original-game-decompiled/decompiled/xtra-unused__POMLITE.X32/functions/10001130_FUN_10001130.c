
/* ==== FUN_10001130 @ 10001130 ==== 
 * signature: undefined4 __thiscall FUN_10001130(void * this, int * param_1, int param_2)
 * body: 10001130-10001277
 */

undefined4 __thiscall FUN_10001130(void *this,int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *this_00;
  code *local_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar5 = 0;
  do {
    this_00 = this;
    this = (void *)FUN_10001480((int)this_00);
  } while (this != this_00);
  if (param_2 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*this_00 + 0x1c))();
    iVar3 = (**(code **)(*(int *)*puVar2 + 0x20))();
    if (iVar3 == 0) {
      param_2 = 0;
    }
  }
  if (this_00[6] == 0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x14))(&local_18);
    uStack_c = *puVar2;
    uStack_8 = puVar2[1];
    uStack_14 = 0;
    iStack_10 = 0;
    (**(code **)(*this_00 + 0x1c))();
    iVar3 = FUN_100016d0(this_00,&iStack_10);
    if (iVar3 != 0) {
      if (this_00[0xb] != 0) {
        *(undefined4 *)(this_00[0xb] + 0x18) = 1;
        this_00[0xb] = 0;
      }
      piVar1 = this_00 + 0xc;
      pvVar4 = (void *)FUN_1000b70f(0x20);
      if (pvVar4 == (void *)0x0) {
        *piVar1 = 0;
      }
      else {
        puVar2 = FUN_10005f40(pvVar4,param_1,&iStack_10);
        *piVar1 = (int)puVar2;
      }
      puVar2 = (undefined4 *)(*local_18)();
      (**(code **)(*(int *)*puVar2 + 0x14))(*piVar1);
      FUN_10001590(this_00);
      iVar3 = (**(code **)(*this_00 + 0x14))();
      if (*(int *)(iVar3 + 0xc) == this_00[10]) {
        this_00[6] = 1;
      }
      return 1;
    }
    this_00[6] = 1;
  }
  if (this_00[6] != 0) {
    pvVar4 = (void *)this_00[7];
    if (pvVar4 == (void *)0x0) {
      FUN_100014f0(this_00);
      pvVar4 = (void *)FUN_10001480((int)this_00);
    }
    uVar5 = FUN_10001130(pvVar4,param_1,param_2);
  }
  return uVar5;
}


