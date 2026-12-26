
/* ==== FUN_0043f85e @ 0043f85e ==== 
 * signature: undefined __stdcall FUN_0043f85e(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 0043f85e-0043f88a
 */

void FUN_0043f85e(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  if (param_2 == 0x14) {
    CallWindowProcA(DAT_005370c4,param_1,0x14,param_3,param_4);
  }
  else {
    FUN_0043f411(DAT_005370c4,param_1,param_2,param_3,param_4);
  }
  return;
}


