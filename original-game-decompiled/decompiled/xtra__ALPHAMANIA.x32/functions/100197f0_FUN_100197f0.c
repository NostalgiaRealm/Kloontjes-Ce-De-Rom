
/* ==== FUN_100197f0 @ 100197f0 ==== 
 * signature: undefined4 __thiscall FUN_100197f0(void * this, undefined4 param_1)
 * body: 100197f0-100198c7
 */

undefined4 __thiscall FUN_100197f0(void *this,undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *this_00;
  undefined4 *puVar4;
  
  while (piVar1 = *(int **)((int)this + 0xc), piVar1 != (int *)0x0) {
    piVar3 = piVar1 + 1;
    iVar2 = *piVar3;
    if (*piVar1 != 0) {
      *(int *)(*piVar1 + 4) = iVar2;
    }
    if ((int *)*piVar3 != (int *)0x0) {
      *(int *)*piVar3 = *piVar1;
    }
    *piVar1 = 0;
    *piVar3 = 0;
    FUN_100253b0(piVar1);
    *(int *)((int)this + 0xc) = iVar2;
  }
  if (*(int *)((int)this + 8) != 0) {
    this_00 = (void *)FUN_100253c0(0x70);
    if (this_00 == (void *)0x0) {
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    else {
      puVar4 = FUN_1001b1a0(this_00,param_1);
      *(undefined4 **)((int)this + 0xc) = puVar4;
    }
    if (*(int *)((int)this + 0xc) == 0) {
      return 0x80040002;
    }
    (**(code **)(**(int **)((int)this + 8) + 0x14))
              (*(int **)((int)this + 8),FUN_100198d0,*(int *)((int)this + 0xc));
    piVar3 = *(int **)((int)this + 0xc);
    piVar1 = piVar3 + 1;
    *(int *)((int)this + 0xc) = *piVar1;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        *(int *)(*piVar3 + 4) = *piVar1;
      }
      if ((int *)*piVar1 != (int *)0x0) {
        *(int *)*piVar1 = *piVar3;
      }
      *piVar3 = 0;
      *piVar1 = 0;
      FUN_100253b0(piVar3);
    }
  }
  return 0;
}


