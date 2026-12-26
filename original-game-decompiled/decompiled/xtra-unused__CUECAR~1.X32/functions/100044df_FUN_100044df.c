
/* ==== FUN_100044df @ 100044df ==== 
 * signature: undefined FUN_100044df(void)
 * body: 100044df-1000452f
 */

void FUN_100044df(void)

{
  HWND pHVar1;
  int iVar2;
  HWND__ *hWnd;
  int unaff_EBP;
  HWND unaff_ESI;
  
  pHVar1 = GetParent(unaff_ESI);
  if ((pHVar1 == (HWND)0x0) || (iVar2 = _AfxIsComboBoxControl(pHVar1,2), iVar2 == 0)) {
    ScreenToClient(unaff_ESI,(LPPOINT)(unaff_EBP + -8));
    hWnd = _AfxChildWindowFromPoint(unaff_ESI,*(tagPOINT *)(unaff_EBP + -8));
    if (hWnd != (HWND__ *)0x0) {
      IsWindowEnabled(hWnd);
    }
  }
  return;
}


