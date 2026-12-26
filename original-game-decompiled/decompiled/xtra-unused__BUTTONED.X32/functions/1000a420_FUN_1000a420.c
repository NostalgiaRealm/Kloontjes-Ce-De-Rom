
/* ==== FUN_1000a420 @ 1000a420 ==== 
 * signature: undefined __cdecl FUN_1000a420(HWND param_1, int param_2)
 * body: 1000a420-1000a4a3
 */

void __cdecl FUN_1000a420(HWND param_1,int param_2)

{
  HWND hWnd;
  tagRECT local_10;
  
  hWnd = GetDlgItem(param_1,0x407);
  GetClientRect(hWnd,&local_10);
  SendMessageA(hWnd,0x1328,0,(LPARAM)&local_10);
  MoveWindow(*(HWND *)(*(int *)(param_2 + 4) + 0x198),local_10.left,local_10.top + 5,
             local_10.right - local_10.left,(local_10.bottom - local_10.top) + -5,1);
  ShowWindow(*(HWND *)(*(int *)(param_2 + 4) + 0x198),1);
  return;
}


