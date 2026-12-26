
/* ==== USER32.DLL::GetDlgItem @ 1000255e ==== 
 * signature: HWND __stdcall GetDlgItem(HWND hDlg, int nIDDlgItem)
 * body: 1000255e-10002563
 * thunk to: USER32.DLL::GetDlgItem
 */

HWND GetDlgItem(HWND hDlg,int nIDDlgItem)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000255e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDlgItem(hDlg,nIDDlgItem);
  return pHVar1;
}


