
/* ==== FUN_10009fb0 @ 10009fb0 ==== 
 * signature: int __cdecl FUN_10009fb0(HWND param_1, LONG param_2, LONG param_3)
 * body: 10009fb0-1000a0f7
 */

int __cdecl FUN_10009fb0(HWND param_1,LONG param_2,LONG param_3)

{
  POINT pt;
  POINT pt_00;
  POINT pt_01;
  BOOL BVar1;
  HWND hWnd;
  HWND hWnd_00;
  int iVar2;
  tagRECT local_10;
  
  iVar2 = 1;
  BVar1 = IsWindowVisible(param_1);
  if (BVar1 == 0) {
    return 0;
  }
  MapWindowPoints(param_1,(HWND)0x0,(LPPOINT)&param_2,1);
  GetClientRect(param_1,&local_10);
  MapWindowPoints(param_1,(HWND)0x0,(LPPOINT)&local_10,2);
  pt.y = param_3;
  pt.x = param_2;
  BVar1 = PtInRect(&local_10,pt);
  if (BVar1 != 0) {
    hWnd = (HWND)FUN_1000a100((HWND)0x0,param_1);
    while ((hWnd != (HWND)0x0 && (iVar2 != 0))) {
      GetClientRect(hWnd,&local_10);
      MapWindowPoints(hWnd,(HWND)0x0,(LPPOINT)&local_10,2);
      pt_00.y = param_3;
      pt_00.x = param_2;
      BVar1 = PtInRect(&local_10,pt_00);
      if (BVar1 == 0) {
        iVar2 = 0;
      }
      hWnd_00 = GetWindow(hWnd,3);
      while ((hWnd_00 != (HWND)0x0 && (iVar2 != 0))) {
        BVar1 = IsWindowVisible(hWnd_00);
        if (BVar1 != 0) {
          GetWindowRect(hWnd_00,&local_10);
          pt_01.y = param_3;
          pt_01.x = param_2;
          BVar1 = PtInRect(&local_10,pt_01);
          if (BVar1 != 0) {
            iVar2 = 0;
          }
        }
        hWnd_00 = GetWindow(hWnd_00,3);
      }
      hWnd = (HWND)FUN_1000a100(hWnd,param_1);
    }
    return iVar2;
  }
  return 0;
}


