
/* ==== FUN_10009085 @ 10009085 ==== 
 * signature: undefined __thiscall FUN_10009085(void * this, short * param_1)
 * body: 10009085-100090e2
 */

void __thiscall FUN_10009085(void *this,short *param_1)

{
  int iVar1;
  HDC hDC;
  RECT *lprc;
  HBRUSH hbr;
  RECT local_14;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    FUN_100265f2(param_1,&local_14.left);
    hbr = *(HBRUSH *)((int)this + 0x118);
    lprc = &local_14;
    hDC = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    FillRect(hDC,lprc,hbr);
  }
  return;
}


