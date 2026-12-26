
/* ==== thunk_FUN_100034e0 @ 10001334 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100034e0(HWND param_1, int param_2, short param_3, int param_4)
 * body: 10001334-10001338
 * thunk to: FUN_100034e0
 */

undefined4 thunk_FUN_100034e0(HWND param_1,int param_2,short param_3,int param_4)

{
  HWND hWnd;
  LPCSTR lpString;
  
  if (param_2 == 0x4e) {
    if (*(int *)(param_4 + 8) == -0x25d) {
      return 1;
    }
  }
  else {
    if (param_2 == 0x110) {
      return 1;
    }
    if ((param_2 == 0x111) && (param_3 == 0x3f9)) {
      lpString = PTR_s_Untitled_10078020;
      hWnd = GetDlgItem(param_1,0x480);
      SetWindowTextA(hWnd,lpString);
      PostMessageA(param_1,0x111,1,0);
      return 1;
    }
  }
  return 0;
}


