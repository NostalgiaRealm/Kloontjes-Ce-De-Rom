
/* ==== FUN_10009620 @ 10009620 ==== 
 * signature: undefined __thiscall FUN_10009620(void * this, undefined4 * param_1)
 * body: 10009620-10009683
 */

void __thiscall FUN_10009620(void *this,undefined4 *param_1)

{
  int iVar1;
  HDC hdc;
  uint h;
  uint w;
  HRGN hrgn;
  HBRUSH hbr;
  
  iVar1 = FUN_10006f2b((int)this);
  if (iVar1 != 0) {
    h = (uint)*(ushort *)((int)this + 0x10);
    w = (uint)*(ushort *)((int)this + 0x10);
    hbr = *(HBRUSH *)((int)this + 0x114);
    hrgn = (HRGN)*param_1;
    hdc = (HDC)(**(code **)(**(int **)((int)this + 4) + 0xc))();
    FrameRgn(hdc,hrgn,hbr,w,h);
  }
  return;
}


