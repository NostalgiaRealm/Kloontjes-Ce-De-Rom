
/* ==== FUN_1000df7d @ 1000df7d ==== 
 * signature: bool __thiscall FUN_1000df7d(void * this, int param_1)
 * body: 1000df7d-1000e020
 */

bool __thiscall FUN_1000df7d(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = (int *)0x0;
  if (DAT_1001d12c != 0) {
    iVar1 = FUN_10011bf8();
    piVar3 = *(int **)(*(int *)(iVar1 + 4) + 0xbc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x54))();
    }
  }
  if (param_1 < 1) {
    FUN_1000f618(this,param_1);
    local_8 = 0;
    if (*(int **)((int)this + 0x78) != (int *)0x0) {
      local_8 = (**(code **)(**(int **)((int)this + 0x78) + 0x18))();
    }
    while (local_8 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x78) + 0x1c))(&local_8);
      (**(code **)(*piVar2 + 0x8c))();
    }
  }
  else if (param_1 == 1) {
    FUN_1000f618(this,1);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x58))();
  }
  return param_1 < 1;
}


