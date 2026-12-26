
/* ==== FUN_10001450 @ 10001450 ==== 
 * signature: undefined __thiscall FUN_10001450(void * this, int param_1)
 * body: 10001450-10001461
 */

void __thiscall FUN_10001450(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10001470((int)this);
  *(int *)(iVar1 + 0x1c) = param_1;
  *(int *)(param_1 + 0x20) = iVar1;
  return;
}


