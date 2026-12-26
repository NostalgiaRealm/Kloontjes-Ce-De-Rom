
/* ==== FUN_100018c0 @ 100018c0 ==== 
 * signature: int __thiscall FUN_100018c0(void * this, void * param_1)
 * body: 100018c0-1000198a
 */

int __thiscall FUN_100018c0(void *this,void *param_1)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  
  pvVar1 = *(void **)((int)this + 0x90);
  if ((pvVar1 != (void *)0x0) && (param_1 != (void *)0x0)) {
    if (param_1 == pvVar1) {
      return 0;
    }
    FUN_1001e8a0((int)pvVar1);
    FUN_1001e890(*(int *)((int)this + 0x90));
    piVar2 = *(int **)((int)this + 0x90);
    if (piVar2 != (int *)0x0) {
      FUN_1001e720(piVar2);
      FUN_1001e7a0(piVar2);
    }
  }
  if (param_1 != (void *)0x0) {
    iVar3 = FUN_1001e7c0(param_1);
    if (iVar3 != 0) {
      *(undefined4 *)((int)this + 0x94) = 1;
      return iVar3;
    }
    *(void **)((int)this + 0x90) = param_1;
  }
  if (*(int *)((int)this + 0x90) == 0) {
    *(undefined4 *)((int)this + 0x94) = 1;
    return 0;
  }
  *(int *)(*(int *)((int)this + 0x28) + 4) = *(int *)((int)this + 0x90);
  return 0;
}


