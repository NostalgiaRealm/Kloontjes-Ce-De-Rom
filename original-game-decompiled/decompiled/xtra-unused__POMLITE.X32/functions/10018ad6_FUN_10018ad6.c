
/* ==== FUN_10018ad6 @ 10018ad6 ==== 
 * signature: undefined __thiscall FUN_10018ad6(void * this, int param_1)
 * body: 10018ad6-10018b07
 */

void __thiscall FUN_10018ad6(void *this,int param_1)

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


