
/* ==== FUN_1002496b @ 1002496b ==== 
 * signature: undefined __thiscall FUN_1002496b(void * this, int param_1)
 * body: 1002496b-1002496b
 */

void __thiscall FUN_1002496b(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = Find((void *)((int)this + 100),param_1,(undefined4 *)0x0);
  if (piVar1 != (int *)0x0) {
    RemoveAt((void *)((int)this + 100),piVar1);
  }
  return;
}


