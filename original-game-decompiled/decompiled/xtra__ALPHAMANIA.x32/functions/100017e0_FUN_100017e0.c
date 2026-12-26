
/* ==== FUN_100017e0 @ 100017e0 ==== 
 * signature: undefined4 __thiscall FUN_100017e0(void * this, int param_1)
 * body: 100017e0-10001880
 */

/* WARNING: Removing unreachable block (ram,0x1000181b) */

undefined4 __thiscall FUN_100017e0(void *this,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_4;
  
  local_4 = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  piVar1 = FUN_1001e9e0(*(int **)(param_1 + 4),*(int *)(*(int *)((int)this + 0x28) + 100));
  if (*(void **)((int)this + 0x90) != (void *)0x0) {
    iVar3 = FUN_1001e8b0(*(void **)((int)this + 0x90),(int)piVar1,4,0xfe);
    if (iVar3 == 0) {
      if (piVar1 != (int *)0x0) {
        FUN_1001e720(piVar1);
        FUN_1001e7a0(piVar1);
      }
    }
    else {
      local_4 = (**(code **)(*(int *)this + 0x14))(piVar1);
    }
    return local_4;
  }
  uVar2 = (**(code **)(*(int *)this + 0x14))(piVar1);
  return uVar2;
}


