
/* ==== FUN_1001b5c7 @ 1001b5c7 ==== 
 * signature: undefined __thiscall FUN_1001b5c7(void * this, int param_1, undefined4 param_2)
 * body: 1001b5c7-1001b5ef
 */

void __thiscall FUN_1001b5c7(void *this,int param_1,undefined4 param_2)

{
  if (*(int *)((int)this + 8) <= param_1) {
    FUN_1001b49b(this,param_1 + 1,-1);
  }
  *(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4) = param_2;
  return;
}


