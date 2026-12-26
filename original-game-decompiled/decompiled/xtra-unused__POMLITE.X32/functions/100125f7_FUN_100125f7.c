
/* ==== FUN_100125f7 @ 100125f7 ==== 
 * signature: undefined __thiscall FUN_100125f7(void * this, int param_1, undefined4 param_2)
 * body: 100125f7-1001261f
 */

void __thiscall FUN_100125f7(void *this,int param_1,undefined4 param_2)

{
  if (*(int *)((int)this + 8) <= param_1) {
    FUN_100124cb(this,param_1 + 1,-1);
  }
  *(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4) = param_2;
  return;
}


