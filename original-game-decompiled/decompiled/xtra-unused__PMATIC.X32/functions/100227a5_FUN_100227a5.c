
/* ==== FUN_100227a5 @ 100227a5 ==== 
 * signature: undefined __thiscall FUN_100227a5(void * this, int param_1)
 * body: 100227a5-100227c4
 */

void __thiscall FUN_100227a5(void *this,int param_1)

{
  int iVar1;
  
  FUN_1001b09c((void *)((int)this + 0x38),param_1);
  iVar1 = *(int *)this;
  *(void **)(param_1 + 0x30) = this;
  (**(code **)(iVar1 + 0x40))();
  return;
}


