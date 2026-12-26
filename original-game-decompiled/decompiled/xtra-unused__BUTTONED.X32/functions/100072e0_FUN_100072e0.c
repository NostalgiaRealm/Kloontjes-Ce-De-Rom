
/* ==== FUN_100072e0 @ 100072e0 ==== 
 * signature: undefined4 __stdcall FUN_100072e0(HWND param_1, int param_2, int param_3)
 * body: 100072e0-1000736d
 */

undefined4 FUN_100072e0(HWND param_1,int param_2,int param_3)

{
  LOGFONTA local_3c;
  
  if (param_2 == 0x10) {
    if (DAT_1002442c == (HFONT)0x0) {
      return 0;
    }
    DeleteObject(DAT_1002442c);
    return 0;
  }
  if (param_2 == 0x110) {
    FUN_10007370(&local_3c.lfHeight);
    DAT_1002442c = CreateFontIndirectA(&local_3c);
    SendMessageA(param_1,0x30,(WPARAM)DAT_1002442c,0);
  }
  else {
    if (param_2 != 0x111) {
      return 0;
    }
    if (param_3 == 1) {
      EndDialog(param_1,1);
      return 1;
    }
  }
  return 0;
}


