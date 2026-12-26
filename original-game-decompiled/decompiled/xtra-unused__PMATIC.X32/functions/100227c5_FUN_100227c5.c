
/* ==== FUN_100227c5 @ 100227c5 ==== 
 * signature: undefined __thiscall FUN_100227c5(void * this, int param_1)
 * body: 100227c5-100227f6
 */

void __thiscall FUN_100227c5(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = Find((void *)((int)this + 0x38),param_1,(undefined4 *)0x0);
  RemoveAt((void *)((int)this + 0x38),piVar2);
  iVar1 = *(int *)this;
  *(undefined4 *)(param_1 + 0x30) = 0;
  (**(code **)(iVar1 + 0x40))();
  return;
}


