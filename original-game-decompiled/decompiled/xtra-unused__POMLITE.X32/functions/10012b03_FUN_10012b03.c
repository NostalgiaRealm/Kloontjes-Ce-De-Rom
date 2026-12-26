
/* ==== FUN_10012b03 @ 10012b03 ==== 
 * signature: undefined __thiscall FUN_10012b03(void * this, int param_1)
 * body: 10012b03-10012b34
 */

void __thiscall FUN_10012b03(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_10012ab9(this);
  }
  else {
    iVar1 = FUN_1000b70f(param_1 + 1);
    *(int *)this = iVar1;
    *(undefined1 *)(iVar1 + param_1) = 0;
    *(int *)((int)this + 4) = param_1;
    *(int *)((int)this + 8) = param_1;
  }
  return;
}


