
/* ==== FUN_10009399 @ 10009399 ==== 
 * signature: undefined __thiscall FUN_10009399(void * this, int param_1, int param_2)
 * body: 10009399-100093e2
 */

void __thiscall FUN_10009399(void *this,int param_1,int param_2)

{
  int iVar1;
  HDC hdc;
  LPPOINT lppt;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    lppt = (LPPOINT)0x0;
    hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    MoveToEx(hdc,param_1,param_2,lppt);
  }
  return;
}


