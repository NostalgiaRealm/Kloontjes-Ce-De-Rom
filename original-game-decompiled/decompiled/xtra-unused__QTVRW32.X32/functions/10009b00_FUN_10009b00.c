
/* ==== FUN_10009b00 @ 10009b00 ==== 
 * signature: LRESULT __stdcall FUN_10009b00(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 10009b00-10009b7c
 */

LRESULT FUN_10009b00(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  bool bVar1;
  void *this;
  HDC pHVar2;
  LRESULT LVar3;
  
  bVar1 = false;
  this = (void *)GetWindowLongA(param_1,0);
  if (this != (void *)0x0) {
    if (param_2 == 0x201) {
      *(undefined4 *)((int)this + 0x8c) = 0;
    }
    pHVar2 = FUN_10007e70(this,param_1,param_2,param_3,param_4);
    if (pHVar2 != (HDC)0x0) {
      bVar1 = true;
    }
  }
  if (param_2 == 0x14) {
    return 1;
  }
  if (!bVar1) {
    LVar3 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar3;
  }
  return 0;
}


