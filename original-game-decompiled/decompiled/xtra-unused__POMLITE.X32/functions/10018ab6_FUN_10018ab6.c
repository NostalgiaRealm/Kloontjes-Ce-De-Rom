
/* ==== FUN_10018ab6 @ 10018ab6 ==== 
 * signature: undefined __thiscall FUN_10018ab6(void * this, int param_1)
 * body: 10018ab6-10018ad5
 */

void __thiscall FUN_10018ab6(void *this,int param_1)

{
  int iVar1;
  
  FUN_100120cc((void *)((int)this + 0x38),param_1);
  iVar1 = *(int *)this;
  *(void **)(param_1 + 0x30) = this;
  (**(code **)(iVar1 + 0x40))();
  return;
}


