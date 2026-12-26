
/* ==== FUN_10001270 @ 10001270 ==== 
 * signature: undefined __cdecl FUN_10001270(HWND param_1, HWND param_2)
 * body: 10001270-1000132c
 */

void __cdecl FUN_10001270(HWND param_1,HWND param_2)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  int X;
  int iVar3;
  tagRECT local_20;
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_20);
  GetWindowRect(param_2,&local_10);
  hdc = GetDC(param_1);
  iVar1 = GetDeviceCaps(hdc,8);
  iVar2 = GetDeviceCaps(hdc,10);
  ReleaseDC(param_1,hdc);
  iVar3 = iVar1 - (local_20.right - local_20.left);
  X = iVar3 / 2;
  if (X < 0) {
    X = 0;
  }
  else if (iVar1 < (local_20.right - local_20.left) + X) {
    X = iVar3;
  }
  iVar3 = iVar2 - (local_20.bottom - local_20.top);
  iVar1 = iVar3 / 2;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (iVar2 < (local_20.bottom - local_20.top) + iVar1) {
    iVar1 = iVar3;
  }
  SetWindowPos(param_1,(HWND)0x0,X,iVar1,0,0,5);
  return;
}


