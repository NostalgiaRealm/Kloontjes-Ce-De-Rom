
/* ==== FUN_10012697 @ 10012697 ==== 
 * signature: undefined __thiscall FUN_10012697(void * this, int param_1, int param_2)
 * body: 10012697-100126e5
 */

void __thiscall FUN_10012697(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (*(int *)((int)this + 4) != 0) {
    FUN_1000b78a(*(int *)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
  }
  if (param_2 != 0) {
    puVar1 = (undefined4 *)FUN_1000b70f(param_1 * 4);
    *(undefined4 **)((int)this + 4) = puVar1;
    FUN_1000be6c(puVar1,0,param_1 * 4);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}


