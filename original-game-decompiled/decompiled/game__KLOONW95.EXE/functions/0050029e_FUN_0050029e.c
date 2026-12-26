
/* ==== FUN_0050029e @ 0050029e ==== 
 * signature: uint __stdcall FUN_0050029e(int param_1, uint param_2)
 * body: 0050029e-005002f3
 */

uint FUN_0050029e(int param_1,uint param_2)

{
  uint uVar1;
  HWND hWnd;
  uint uVar2;
  
  uVar1 = param_2;
  if (param_1 == 0) {
    hWnd = (HWND)SendMessageA(DAT_0053742c,0x229,0,0);
    uVar2 = GetWindowLongA(hWnd,-0x10);
    uVar1 = DAT_0052b274;
    if (hWnd != (HWND)0x0) {
      uVar1 = ((uVar2 & 0x1000000) == 0) - 1 & 0x1000000;
    }
  }
  DAT_0052b274 = uVar1;
  return DAT_0052b274;
}


