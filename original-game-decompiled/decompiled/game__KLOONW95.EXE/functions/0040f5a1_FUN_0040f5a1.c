
/* ==== FUN_0040f5a1 @ 0040f5a1 ==== 
 * signature: undefined __stdcall FUN_0040f5a1(HWND param_1, int param_2)
 * body: 0040f5a1-0040f5d9
 */

void FUN_0040f5a1(HWND param_1,int param_2)

{
  HWND hWndInsertAfter;
  UINT uFlags;
  
  if (param_2 == 0) {
    uFlags = 0x83;
    hWndInsertAfter = (HWND)0x1;
  }
  else {
    hWndInsertAfter = FUN_0040f548(param_1);
    uFlags = 0x53;
  }
  SetWindowPos(param_1,hWndInsertAfter,0,0,0,0,uFlags);
  return;
}


