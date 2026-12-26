
/* ==== FUN_1000eb10 @ 1000eb10 ==== 
 * signature: undefined4 __thiscall FUN_1000eb10(void * this, int * param_1)
 * body: 1000eb10-1000eb4b
 */

undefined4 __thiscall FUN_1000eb10(void *this,int *param_1)

{
  int cx;
  int cy;
  
  if (param_1 == (int *)0x0) {
    cx = *(int *)((int)this + 0x10) - *(int *)((int)this + 8);
    cy = *(int *)((int)this + 0xc) - *(int *)((int)this + 4);
  }
  else {
    cx = param_1[3] - param_1[1];
    cy = param_1[2] - *param_1;
  }
  SetWindowPos(*(HWND *)((int)this + 0x18),(HWND)0x0,0,0,cx,cy,6);
  return 0;
}


