
/* ==== FUN_004d4b6f @ 004d4b6f ==== 
 * signature: undefined4 __stdcall FUN_004d4b6f(HWND param_1)
 * body: 004d4b6f-004d4c06
 */

undefined4 FUN_004d4b6f(HWND param_1)

{
  undefined4 uVar1;
  UINT UVar2;
  
  uVar1 = DAT_0052adb8;
  DAT_0052adb8 = GetDC(param_1);
  if (DAT_0052ad0c == 0) {
    DAT_00527764 = 0;
  }
  else {
    UnrealizeObject(DAT_0052a434);
  }
  SetSystemPaletteUse(DAT_0052adb8,2);
  if (DAT_0052acfc != 0) {
    FUN_00429a9d(0);
  }
  DAT_0052ad0c = 0;
  DAT_0052acfc = 0;
  UVar2 = FUN_004d4aa7(1);
  ReleaseDC(param_1,DAT_0052adb8);
  DAT_0052adb8 = (HDC)uVar1;
  if (UVar2 != 0) {
    FUN_004d4dbc();
  }
  return 1;
}


