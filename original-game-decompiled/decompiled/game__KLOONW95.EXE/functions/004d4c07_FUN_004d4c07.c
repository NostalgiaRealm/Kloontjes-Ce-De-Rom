
/* ==== FUN_004d4c07 @ 004d4c07 ==== 
 * signature: undefined __stdcall FUN_004d4c07(HWND param_1, HWND param_2)
 * body: 004d4c07-004d4c51
 */

void FUN_004d4c07(HWND param_1,HWND param_2)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0052adb8;
  if ((param_2 != param_1) && (DAT_0052ad18 == 0)) {
    DAT_0052adb8 = GetDC(param_1);
    FUN_004d4aa7(0);
    ReleaseDC(param_1,DAT_0052adb8);
    DAT_0052adb8 = (HDC)uVar1;
    FUN_004d4dbc();
  }
  return;
}


