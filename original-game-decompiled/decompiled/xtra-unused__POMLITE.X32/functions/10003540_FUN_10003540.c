
/* ==== FUN_10003540 @ 10003540 ==== 
 * signature: undefined __thiscall FUN_10003540(void * this, int param_1, int * param_2)
 * body: 10003540-10003598
 */

void __thiscall FUN_10003540(void *this,int param_1,int *param_2)

{
  HDC hdc;
  
  hdc = (HDC)0x0;
  if (param_1 != 0) {
    hdc = *(HDC *)(param_1 + 4);
  }
  StretchDIBits(hdc,*param_2,param_2[1],param_2[2] - *param_2,param_2[3] - param_2[1],0,0,
                *(int *)(*(int *)((int)this + 0x10) + 4),*(int *)(*(int *)((int)this + 0x10) + 8),
                *(void **)((int)this + 0x18),*(BITMAPINFO **)((int)this + 0xc),
                *(UINT *)((int)this + 0x20),0xcc0020);
  return;
}


