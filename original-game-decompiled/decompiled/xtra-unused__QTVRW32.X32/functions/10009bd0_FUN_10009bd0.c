
/* ==== FUN_10009bd0 @ 10009bd0 ==== 
 * signature: undefined4 __stdcall FUN_10009bd0(HWND param_1, undefined4 * param_2)
 * body: 10009bd0-10009d81
 */

undefined4 FUN_10009bd0(HWND param_1,undefined4 *param_2)

{
  byte bVar1;
  HWND hWnd;
  byte *pbVar2;
  int iVar3;
  BOOL BVar4;
  DWORD DVar5;
  HDC hdc;
  HWND hWnd_00;
  byte *pbVar6;
  bool bVar7;
  tagRECT local_a4;
  tagRECT local_94;
  tagRECT local_84;
  tagRECT local_74;
  tagRECT local_64;
  byte local_54 [84];
  
  GetClassNameA(param_1,(LPSTR)local_54,0x50);
  pbVar6 = local_54;
  pbVar2 = FUN_10006970();
  do {
    bVar1 = *pbVar6;
    bVar7 = bVar1 < *pbVar2;
    if (bVar1 != *pbVar2) {
LAB_10009c18:
      iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_10009c1d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar6[1];
    bVar7 = bVar1 < pbVar2[1];
    if (bVar1 != pbVar2[1]) goto LAB_10009c18;
    pbVar6 = pbVar6 + 2;
    pbVar2 = pbVar2 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_10009c1d:
  if (((iVar3 == 0) && (param_2[1] == 0xf)) && (BVar4 = IsWindowVisible(param_1), BVar4 != 0)) {
    GetWindowRect(param_1,&local_84);
    hWnd = (HWND)*param_2;
    GetUpdateRect(hWnd,&local_94,0);
    DVar5 = GetClassLongA(hWnd,-0x1a);
    if ((DVar5 & 0x20) == 0) {
      MapWindowPoints(hWnd,(HWND)0x0,(LPPOINT)&local_94,2);
    }
    else {
      hdc = GetWindowDC(hWnd);
      iVar3 = GetMapMode(hdc);
      if (iVar3 == 1) {
        MapWindowPoints(hWnd,(HWND)0x0,(LPPOINT)&local_94,2);
      }
      else {
        LPtoDP(hdc,(LPPOINT)&local_94,2);
      }
      ReleaseDC(hWnd,hdc);
    }
    IntersectRect(&local_a4,&local_94,&local_84);
    for (hWnd_00 = GetWindow(param_1,3); hWnd_00 != (HWND)0x0; hWnd_00 = GetWindow(hWnd_00,3)) {
      GetWindowRect(hWnd_00,&local_74);
      IntersectRect(&local_64,&local_a4,&local_74);
      BVar4 = IsRectEmpty(&local_64);
      if (BVar4 == 0) {
        SetRectEmpty(&local_a4);
        break;
      }
    }
    BVar4 = IsRectEmpty(&local_a4);
    if (BVar4 == 0) {
      MapWindowPoints((HWND)0x0,hWnd,(LPPOINT)&local_a4,2);
      ValidateRect(hWnd,&local_a4);
      MapWindowPoints(hWnd,param_1,(LPPOINT)&local_a4,2);
      InvalidateRect(param_1,&local_a4,0);
    }
  }
  return 1;
}


