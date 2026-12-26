
/* ==== FUN_1001b667 @ 1001b667 ==== 
 * signature: undefined __thiscall FUN_1001b667(void * this, int param_1, int param_2)
 * body: 1001b667-1001b6b5
 */

void __thiscall FUN_1001b667(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (*(int *)((int)this + 4) != 0) {
    FUN_10013ac6(*(int *)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
  }
  if (param_2 != 0) {
    puVar1 = (undefined4 *)FUN_10013a4b(param_1 * 4);
    *(undefined4 **)((int)this + 4) = puVar1;
    FUN_100142cc(puVar1,0,param_1 * 4);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}


