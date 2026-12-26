
/* ==== FUN_1001ac7d @ 1001ac7d ==== 
 * signature: undefined __thiscall FUN_1001ac7d(void * this, undefined4 param_1, int param_2)
 * body: 1001ac7d-1001ac9c
 */

void __thiscall FUN_1001ac7d(void *this,undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = Find((void *)((int)this + 100),param_2,(undefined4 *)0x0);
  if (piVar1 != (int *)0x0) {
    RemoveAt((void *)((int)this + 100),piVar1);
  }
  return;
}


