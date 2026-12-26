
/* ==== FUN_004fc851 @ 004fc851 ==== 
 * signature: undefined __stdcall FUN_004fc851(int param_1, int param_2, int param_3, int param_4)
 * body: 004fc851-004fc93a
 */

void FUN_004fc851(int param_1,int param_2,int param_3,int param_4)

{
  HWND hWnd;
  HWND pHVar1;
  int iVar2;
  uint uVar3;
  BOOL BVar4;
  UINT uFlags;
  
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  FUN_004da586(param_1,(short)param_2);
  pHVar1 = GetParent(hWnd);
  iVar2 = FUN_004fee79(param_1,1,pHVar1);
  if (iVar2 == 0) {
    pHVar1 = (HWND)0x0;
LAB_004fc8c5:
    if (param_2 != 0) {
      uFlags = 0x73;
      BVar4 = IsWindowVisible(hWnd);
      if (BVar4 != 0) {
        uFlags = 0x33;
      }
      goto LAB_004fc8e4;
    }
  }
  else {
    pHVar1 = *(HWND *)(**(int **)(iVar2 + 0x82) + 0x10);
    if (param_2 != 0) {
      uVar3 = GetWindowLongA(hWnd,-0x10);
      if ((uVar3 & 0x80000000) == 0) {
        uVar3 = GetWindowLongA(pHVar1,-0x10);
        if ((uVar3 & 0x80000000) == 0) goto LAB_004fc8c5;
      }
      pHVar1 = (HWND)0x0;
      FUN_004feecd(param_1);
      goto LAB_004fc8c5;
    }
  }
  uFlags = 0x93;
LAB_004fc8e4:
  if (param_4 == 0) {
    if (pHVar1 != (HWND)0x0) {
      uFlags = uFlags | 4;
    }
  }
  else if (((param_2 != 0) && (param_3 != 0)) && (pHVar1 == (HWND)0x0)) {
    uFlags = uFlags & 0xffffffef;
  }
  SetWindowPos(hWnd,pHVar1,0,0,0,0,uFlags);
  DAT_0052b23c = 0;
  FUN_004ff13f(2);
  if (param_2 != 0) {
    FUN_004fdf3e(param_1);
  }
  return;
}


