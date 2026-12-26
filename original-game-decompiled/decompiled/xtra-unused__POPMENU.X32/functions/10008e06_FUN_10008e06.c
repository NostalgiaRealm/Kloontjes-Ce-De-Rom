
/* ==== FUN_10008e06 @ 10008e06 ==== 
 * signature: int __thiscall FUN_10008e06(void * this, HRGN param_1)
 * body: 10008e06-10008e42;10008e48-10008e55
 */

int __thiscall FUN_10008e06(void *this,HRGN param_1)

{
  int iVar1;
  HDC hdc;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    iVar1 = SelectClipRgn(hdc,param_1);
  }
  return iVar1;
}


