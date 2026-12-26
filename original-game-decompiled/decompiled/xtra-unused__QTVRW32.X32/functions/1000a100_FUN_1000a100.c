
/* ==== FUN_1000a100 @ 1000a100 ==== 
 * signature: uint __cdecl FUN_1000a100(HWND param_1, HWND param_2)
 * body: 1000a100-1000a13b
 */

uint __cdecl FUN_1000a100(HWND param_1,HWND param_2)

{
  HWND hWnd;
  HWND pHVar1;
  
  if (param_2 != param_1) {
    hWnd = GetParent(param_2);
    while ((hWnd != (HWND)0x0 && (hWnd != param_1))) {
      pHVar1 = GetParent(hWnd);
      param_2 = hWnd;
      hWnd = pHVar1;
    }
    return -(uint)(hWnd == param_1) & (uint)param_2;
  }
  return 0;
}


