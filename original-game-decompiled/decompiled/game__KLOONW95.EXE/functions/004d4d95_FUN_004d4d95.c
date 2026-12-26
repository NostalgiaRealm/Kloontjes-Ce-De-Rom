
/* ==== FUN_004d4d95 @ 004d4d95 ==== 
 * signature: undefined4 __stdcall FUN_004d4d95(HWND param_1)
 * body: 004d4d95-004d4dbb
 */

undefined4 FUN_004d4d95(HWND param_1)

{
  EnumChildWindows(param_1,FUN_004d4d61,0);
  InvalidateRect(param_1,(RECT *)0x0,1);
  return 1;
}


