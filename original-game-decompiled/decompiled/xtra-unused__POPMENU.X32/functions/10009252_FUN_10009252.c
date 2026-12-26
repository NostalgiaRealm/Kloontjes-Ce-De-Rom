
/* ==== FUN_10009252 @ 10009252 ==== 
 * signature: undefined __thiscall FUN_10009252(void * this, short param_1, short param_2)
 * body: 10009252-100092ab
 */

void __thiscall FUN_10009252(void *this,short param_1,short param_2)

{
  int iVar1;
  uint color;
  int x;
  HDC hdc;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    color = FUN_1002675f((uint *)((int)this + 8));
    iVar1 = (int)param_2;
    x = (int)param_1;
    hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    SetPixelV(hdc,x,iVar1,color);
  }
  return;
}


