
/* ==== FUN_100047d0 @ 100047d0 ==== 
 * signature: undefined __cdecl FUN_100047d0(HWND param_1, HWND param_2)
 * body: 100047d0-100048b6
 */

void __cdecl FUN_100047d0(HWND param_1,HWND param_2)

{
  int iVar1;
  HDC hdc;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  tagRECT local_20;
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_10);
  iVar6 = local_10.right - local_10.left;
  iVar5 = local_10.bottom - local_10.top;
  GetWindowRect(param_2,&local_20);
  iVar4 = local_20.right - local_20.left;
  iVar1 = local_20.bottom - local_20.top;
  hdc = GetDC(param_1);
  iVar2 = GetDeviceCaps(hdc,8);
  iVar3 = GetDeviceCaps(hdc,10);
  ReleaseDC(param_1,hdc);
  iVar4 = local_20.left + (iVar4 - iVar6) / 2;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (iVar2 < iVar6 + iVar4) {
    iVar4 = iVar2 - iVar6;
  }
  iVar1 = (iVar1 - iVar5) / 2 + local_20.top;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (iVar3 < iVar5 + iVar1) {
    iVar1 = iVar3 - iVar5;
  }
  SetWindowPos(param_1,(HWND)0x0,iVar4,iVar1,0,0,5);
  return;
}


