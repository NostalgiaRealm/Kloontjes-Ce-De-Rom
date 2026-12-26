
/* ==== FUN_10005bb0 @ 10005bb0 ==== 
 * signature: undefined __thiscall FUN_10005bb0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
 * body: 10005bb0-10005c72
 */

void __thiscall
FUN_10005bb0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  if ((param_5 == 0) || (*(int **)((int)this + 0x38) == (int *)0x0)) {
    pvVar3 = (void *)FUN_10013a4b(0x34);
    piVar4 = (int *)0x0;
    if (pvVar3 != (void *)0x0) {
      piVar4 = FUN_100010a0(pvVar3,&local_10,0);
    }
    *(int **)((int)this + 0x38) = piVar4;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x38) + 0x1c))();
    iVar2 = (**(code **)(*(int *)*puVar1 + 0x20))();
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x3c) + 0x20))();
      if (iVar2 != 0) {
        FUN_10002150(0,0x31,0);
        return;
      }
    }
    pvVar3 = (void *)FUN_10013a4b(0x34);
    if (pvVar3 == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_10001000(pvVar3,&local_10,*(void **)((int)this + 0x38),0);
    }
  }
  piVar5 = *(int **)((int)this + 0x3c);
  if (piVar5 == (int *)0x0) {
    piVar5 = *(int **)((int)this + 0x40);
  }
  (**(code **)(*piVar5 + 0x14))(piVar4);
  return;
}


