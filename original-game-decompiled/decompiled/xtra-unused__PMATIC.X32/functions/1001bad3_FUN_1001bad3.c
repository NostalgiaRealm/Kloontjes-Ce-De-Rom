
/* ==== FUN_1001bad3 @ 1001bad3 ==== 
 * signature: undefined __thiscall FUN_1001bad3(void * this, int param_1)
 * body: 1001bad3-1001bb04
 */

void __thiscall FUN_1001bad3(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_1001ba89(this);
  }
  else {
    iVar1 = FUN_10013a4b(param_1 + 1);
    *(int *)this = iVar1;
    *(undefined1 *)(iVar1 + param_1) = 0;
    *(int *)((int)this + 4) = param_1;
    *(int *)((int)this + 8) = param_1;
  }
  return;
}


