
/* ==== FUN_10001420 @ 10001420 ==== 
 * signature: undefined __thiscall FUN_10001420(void * this, int param_1)
 * body: 10001420-10001431
 */

void __thiscall FUN_10001420(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10001440((int)this);
  *(int *)(iVar1 + 0x1c) = param_1;
  *(int *)(param_1 + 0x20) = iVar1;
  return;
}


