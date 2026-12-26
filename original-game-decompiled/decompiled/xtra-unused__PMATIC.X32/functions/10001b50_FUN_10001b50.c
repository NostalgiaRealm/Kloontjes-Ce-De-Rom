
/* ==== FUN_10001b50 @ 10001b50 ==== 
 * signature: undefined __thiscall FUN_10001b50(void * this, int * param_1)
 * body: 10001b50-10001b6e
 */

void __thiscall FUN_10001b50(void *this,int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x1c))();
  *puVar1 = this;
  FUN_1001ad9f(*(void **)((int)this + 4),param_1);
  return;
}


