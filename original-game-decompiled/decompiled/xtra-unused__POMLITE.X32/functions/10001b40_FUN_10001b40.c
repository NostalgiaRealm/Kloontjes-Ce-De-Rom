
/* ==== FUN_10001b40 @ 10001b40 ==== 
 * signature: undefined __thiscall FUN_10001b40(void * this, int * param_1)
 * body: 10001b40-10001b5e
 */

void __thiscall FUN_10001b40(void *this,int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x1c))();
  *puVar1 = this;
  FUN_10011dcf(*(void **)((int)this + 4),param_1);
  return;
}


