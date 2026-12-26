
/* ==== FUN_1000c670 @ 1000c670 ==== 
 * signature: ATOM __cdecl FUN_1000c670(HINSTANCE param_1, WNDPROC param_2, LPCSTR param_3)
 * body: 1000c670-1000c6d4
 */

ATOM __cdecl FUN_1000c670(HINSTANCE param_1,WNDPROC param_2,LPCSTR param_3)

{
  ATOM AVar1;
  WNDCLASSA local_28;
  
  local_28.lpfnWndProc = param_2;
  local_28.style = 0;
  local_28.cbClsExtra = 0;
  local_28.cbWndExtra = 0;
  local_28.hInstance = param_1;
  local_28.hIcon = (HICON)0x0;
  local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_28.hbrBackground = GetStockObject(2);
  local_28.lpszMenuName = (LPCSTR)0x0;
  local_28.lpszClassName = param_3;
  AVar1 = RegisterClassA(&local_28);
  if (AVar1 == 0) {
    AVar1 = 0;
  }
  return AVar1;
}


