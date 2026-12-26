
/* ==== USER32.DLL::EndDialog @ 100231aa ==== 
 * signature: BOOL __stdcall EndDialog(HWND hDlg, INT_PTR nResult)
 * body: 100231aa-100231af
 * thunk to: USER32.DLL::EndDialog
 */

BOOL EndDialog(HWND hDlg,INT_PTR nResult)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100231aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EndDialog(hDlg,nResult);
  return BVar1;
}


