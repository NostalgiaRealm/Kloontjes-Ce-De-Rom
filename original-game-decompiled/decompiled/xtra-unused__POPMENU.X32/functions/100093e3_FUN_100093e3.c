
/* ==== FUN_100093e3 @ 100093e3 ==== 
 * signature: undefined4 __thiscall FUN_100093e3(void * this, undefined2 * param_1)
 * body: 100093e3-10009442
 */

undefined4 __thiscall FUN_100093e3(void *this,undefined2 *param_1)

{
  int iVar1;
  HDC hdc;
  undefined4 uVar2;
  tagPOINT *lppt;
  tagPOINT local_c;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 == 0) {
    uVar2 = 0xffffe09e;
  }
  else {
    lppt = &local_c;
    hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    GetCurrentPositionEx(hdc,lppt);
    FUN_1002669e(&local_c.x,param_1);
    uVar2 = 0;
  }
  return uVar2;
}


