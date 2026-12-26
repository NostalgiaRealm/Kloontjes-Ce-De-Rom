
/* ==== USER32.DLL::EndDialog @ 10002576 ==== 
 * signature: BOOL __stdcall EndDialog(HWND hDlg, INT_PTR nResult)
 * body: 10002576-1000257b
 * thunk to: USER32.DLL::EndDialog
 */

BOOL EndDialog(HWND hDlg,INT_PTR nResult)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EndDialog(hDlg,nResult);
  return BVar1;
}


