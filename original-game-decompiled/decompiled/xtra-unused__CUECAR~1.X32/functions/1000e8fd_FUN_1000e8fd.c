
/* ==== FUN_1000e8fd @ 1000e8fd ==== 
 * signature: undefined4 __thiscall FUN_1000e8fd(void * this, undefined4 param_1, int param_2)
 * body: 1000e8fd-1000e930
 */

undefined4 __thiscall FUN_1000e8fd(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (*(int *)((int)this + 0x3c) != 0) {
      param_2 = *(int *)((int)this + 0x3c) + 0x20000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_10011bf8();
  (**(code **)(**(int **)(iVar1 + 4) + 0x9c))(param_2,1);
  return 1;
}


