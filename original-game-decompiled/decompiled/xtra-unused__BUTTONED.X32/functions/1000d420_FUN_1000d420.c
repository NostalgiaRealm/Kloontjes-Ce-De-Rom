
/* ==== FUN_1000d420 @ 1000d420 ==== 
 * signature: undefined __thiscall FUN_1000d420(void * this, int param_1, int * param_2)
 * body: 1000d420-1000d485
 */

void __thiscall FUN_1000d420(void *this,int param_1,int *param_2)

{
  int iVar1;
  HDC hdc;
  
  iVar1 = *(int *)((int)this + 0x10);
  if (((iVar1 != 0) && (*(BITMAPINFO **)((int)this + 0xc) != (BITMAPINFO *)0x0)) &&
     (*(void **)((int)this + 0x18) != (void *)0x0)) {
    hdc = (HDC)0x0;
    if (param_1 != 0) {
      hdc = *(HDC *)(param_1 + 4);
    }
    StretchDIBits(hdc,*param_2,param_2[1],param_2[2] - *param_2,param_2[3] - param_2[1],0,0,
                  *(int *)(iVar1 + 4),*(int *)(iVar1 + 8),*(void **)((int)this + 0x18),
                  *(BITMAPINFO **)((int)this + 0xc),*(UINT *)((int)this + 0x20),0xcc0020);
  }
  return;
}


