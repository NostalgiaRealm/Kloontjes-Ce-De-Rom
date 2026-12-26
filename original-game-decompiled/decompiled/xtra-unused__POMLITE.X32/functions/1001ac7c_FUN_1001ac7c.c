
/* ==== FUN_1001ac7c @ 1001ac7c ==== 
 * signature: undefined __thiscall FUN_1001ac7c(void * this, int param_1)
 * body: 1001ac7c-1001ac7c
 */

void __thiscall FUN_1001ac7c(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = Find((void *)((int)this + 100),param_1,(undefined4 *)0x0);
  if (piVar1 != (int *)0x0) {
    RemoveAt((void *)((int)this + 100),piVar1);
  }
  return;
}


