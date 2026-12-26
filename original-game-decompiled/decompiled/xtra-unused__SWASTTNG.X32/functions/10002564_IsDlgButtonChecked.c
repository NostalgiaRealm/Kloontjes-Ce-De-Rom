
/* ==== USER32.DLL::IsDlgButtonChecked @ 10002564 ==== 
 * signature: UINT __stdcall IsDlgButtonChecked(HWND hDlg, int nIDButton)
 * body: 10002564-10002569
 * thunk to: USER32.DLL::IsDlgButtonChecked
 */

UINT IsDlgButtonChecked(HWND hDlg,int nIDButton)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = IsDlgButtonChecked(hDlg,nIDButton);
  return UVar1;
}


