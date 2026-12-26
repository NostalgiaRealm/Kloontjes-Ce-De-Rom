
/* ==== FUN_1001514c @ 1001514c ==== 
 * signature: undefined __stdcall FUN_1001514c(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4, int param_5, int param_6)
 * body: 1001514c-100151cd
 */

void FUN_1001514c(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4,int param_5,int param_6)

{
  HWND hWnd;
  int *piVar1;
  HWND pHVar2;
  
  for (hWnd = GetTopWindow(param_1); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
    if (param_6 == 0) {
      SendMessageA(hWnd,param_2,param_3,param_4);
    }
    else {
      piVar1 = (int *)FUN_10013a9c(hWnd);
      if (piVar1 != (int *)0x0) {
        FUN_100138ed(piVar1,piVar1[7],param_2,param_3,param_4);
      }
    }
    if ((param_5 != 0) && (pHVar2 = GetTopWindow(hWnd), pHVar2 != (HWND)0x0)) {
      FUN_1001514c(hWnd,param_2,param_3,param_4,param_5,param_6);
    }
  }
  return;
}


