
/* ==== FUN_100117d0 @ 100117d0 ==== 
 * signature: undefined __stdcall FUN_100117d0(void)
 * body: 100117d0-10011847
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100117d0(void)

{
  HWND hDlg;
  tagRECT local_10;
  
  hDlg = CreateDialogParamA(DAT_1002b1c4,(LPCSTR)0x64,(HWND)0x0,FUN_1000ebe0,0);
  if (hDlg != (HWND)0x0) {
    local_10.right = 1000;
    local_10.bottom = 1000;
    local_10.left = 0;
    local_10.top = 0;
    MapDialogRect(hDlg,&local_10);
    _DAT_1002b000 = (double)local_10.right * 0.001;
    _DAT_1002b008 = (double)local_10.bottom * 0.001;
    DestroyWindow(hDlg);
  }
  return;
}


