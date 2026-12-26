
/* ==== FUN_00457e37 @ 00457e37 ==== 
 * signature: short __stdcall FUN_00457e37(short param_1)
 * body: 00457e37-00457ea7
 */

short FUN_00457e37(short param_1)

{
  short sVar1;
  HWND hWnd;
  code *pcVar2;
  
  hWnd = GetCapture();
  sVar1 = DAT_005280ac;
  DAT_005280ac = param_1;
  if (param_1 == 0) {
    pcVar2 = (code *)0x0;
    if (hWnd != (HWND)0x0) {
      pcVar2 = (code *)GetWindowLongA(hWnd,-4);
    }
    if ((sVar1 != 0) && ((pcVar2 == FUN_0043f7ea || ((sVar1 != 0 && (hWnd == DAT_005371b4)))))) {
      ReleaseCapture();
    }
  }
  else if ((sVar1 == 0) && (hWnd == (HWND)0x0)) {
    SetCapture(DAT_005371b4);
  }
  return sVar1;
}


