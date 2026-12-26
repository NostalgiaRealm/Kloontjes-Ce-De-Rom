
/* ==== FUN_100084e0 @ 100084e0 ==== 
 * signature: undefined4 __stdcall FUN_100084e0(HWND param_1, int param_2, undefined4 param_3, int param_4)
 * body: 100084e0-100085cb
 */

undefined4 FUN_100084e0(HWND param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  HWND hWnd;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  UINT UVar6;
  tagRECT local_10;
  
  if (param_2 == 0x4e) {
    if (*(int *)(param_4 + 8) == -0x259) {
      hWnd = GetParent(param_1);
      GetWindowRect(hWnd,&local_10);
      UVar6 = 0x15;
      iVar5 = 0;
      iVar4 = 0;
      iVar2 = GetSystemMetrics(1);
      iVar2 = ((iVar2 - local_10.bottom) + local_10.top) / 2;
      iVar3 = GetSystemMetrics(0);
      SetWindowPos(hWnd,(HWND)0x0,((iVar3 - local_10.right) + local_10.left) / 2,iVar2,iVar4,iVar5,
                   UVar6);
      return 0;
    }
  }
  else {
    if (param_2 != 0x110) {
      return 0;
    }
    cVar1 = FUN_100085d0();
    if (cVar1 == '\0') {
      GetWindowRect(param_1,&local_10);
      UVar6 = 0x15;
      iVar5 = 0;
      iVar4 = 0;
      iVar2 = GetSystemMetrics(1);
      iVar2 = ((iVar2 - local_10.bottom) + local_10.top) / 2;
      iVar3 = GetSystemMetrics(0);
      SetWindowPos(param_1,(HWND)0x0,((iVar3 - local_10.right) + local_10.left) / 2,iVar2,iVar4,
                   iVar5,UVar6);
    }
  }
  return 0;
}


