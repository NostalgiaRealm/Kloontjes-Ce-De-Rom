
/* ==== FUN_10009443 @ 10009443 ==== 
 * signature: undefined __thiscall FUN_10009443(void * this, int param_1, int param_2)
 * body: 10009443-1000948a
 */

void __thiscall FUN_10009443(void *this,int param_1,int param_2)

{
  int iVar1;
  HDC hdc;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    LineTo(hdc,param_1,param_2);
  }
  return;
}


