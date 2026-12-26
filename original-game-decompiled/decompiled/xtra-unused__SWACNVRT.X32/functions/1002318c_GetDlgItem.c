
/* ==== USER32.DLL::GetDlgItem @ 1002318c ==== 
 * signature: HWND __stdcall GetDlgItem(HWND hDlg, int nIDDlgItem)
 * body: 1002318c-10023191
 * thunk to: USER32.DLL::GetDlgItem
 */

HWND GetDlgItem(HWND hDlg,int nIDDlgItem)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002318c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDlgItem(hDlg,nIDDlgItem);
  return pHVar1;
}


