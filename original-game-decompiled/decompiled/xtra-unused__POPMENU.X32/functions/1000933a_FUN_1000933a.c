
/* ==== FUN_1000933a @ 1000933a ==== 
 * signature: int __thiscall FUN_1000933a(void * this, short param_1, short param_2)
 * body: 1000933a-10009398
 */

int __thiscall FUN_1000933a(void *this,short param_1,short param_2)

{
  int iVar1;
  int x;
  HDC hdc;
  COLORREF local_c;
  int local_8;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    iVar1 = (int)param_2;
    x = (int)param_1;
    hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    local_c = GetPixel(hdc,x,iVar1);
    local_8 = FUN_100267d3(&local_c);
  }
  return local_8;
}


