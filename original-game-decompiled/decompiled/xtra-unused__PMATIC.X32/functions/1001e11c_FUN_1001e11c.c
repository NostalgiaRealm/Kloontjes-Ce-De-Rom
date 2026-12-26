
/* ==== FUN_1001e11c @ 1001e11c ==== 
 * signature: undefined __stdcall FUN_1001e11c(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4, int param_5, int param_6)
 * body: 1001e11c-1001e19d
 */

void FUN_1001e11c(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4,int param_5,int param_6)

{
  HWND hWnd;
  int *piVar1;
  HWND pHVar2;
  
  for (hWnd = GetTopWindow(param_1); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
    if (param_6 == 0) {
      SendMessageA(hWnd,param_2,param_3,param_4);
    }
    else {
      piVar1 = (int *)FUN_1001ca6c(hWnd);
      if (piVar1 != (int *)0x0) {
        FUN_1001c8bd(piVar1,piVar1[7],param_2,param_3,param_4);
      }
    }
    if ((param_5 != 0) && (pHVar2 = GetTopWindow(hWnd), pHVar2 != (HWND)0x0)) {
      FUN_1001e11c(hWnd,param_2,param_3,param_4,param_5,param_6);
    }
  }
  return;
}


