
/* ==== FUN_100185e0 @ 100185e0 ==== 
 * signature: undefined __stdcall FUN_100185e0(HWND param_1, void * param_2)
 * body: 100185e0-100186a0
 */

void FUN_100185e0(HWND param_1,void *param_2)

{
  HWND hWnd;
  HWND hWnd_00;
  HWND hWnd_01;
  LPSTR pCVar1;
  int local_4;
  
  local_4 = 0;
  hWnd = GetDlgItem(param_1,0x402);
  hWnd_00 = GetDlgItem(param_1,0x403);
  hWnd_01 = GetDlgItem(param_1,0x406);
  ShowWindow(hWnd_00,0);
  ShowWindow(hWnd_01,5);
  ShowWindow(hWnd,0);
  SetDlgItemTextA(param_1,0x406,(LPCSTR)(**(int **)((int)param_2 + 0x5c) + 0x10));
  pCVar1 = FUN_1001f660(param_2,0x21,&local_4);
  if (local_4 == 0) {
    SetDlgItemTextA(param_1,0x40a,pCVar1);
    FUN_1001fd20(param_2,pCVar1);
  }
  pCVar1 = FUN_1001f660(param_2,0x2f,&local_4);
  if (local_4 == 0) {
    SetDlgItemTextA(param_1,0x411,pCVar1);
    FUN_1001fd20(param_2,pCVar1);
  }
  return;
}


