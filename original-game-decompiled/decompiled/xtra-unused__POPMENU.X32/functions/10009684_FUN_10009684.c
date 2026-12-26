
/* ==== FUN_10009684 @ 10009684 ==== 
 * signature: undefined __thiscall FUN_10009684(void * this, undefined4 * param_1)
 * body: 10009684-100096d3
 */

void __thiscall FUN_10009684(void *this,undefined4 *param_1)

{
  int iVar1;
  HDC hdc;
  HRGN hrgn;
  HBRUSH hbr;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    hbr = *(HBRUSH *)((int)this + 0x114);
    hrgn = (HRGN)*param_1;
    hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    FillRgn(hdc,hrgn,hbr);
  }
  return;
}


