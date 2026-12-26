
/* ==== USER32.DLL::IsDlgButtonChecked @ 100231a4 ==== 
 * signature: UINT __stdcall IsDlgButtonChecked(HWND hDlg, int nIDButton)
 * body: 100231a4-100231a9
 * thunk to: USER32.DLL::IsDlgButtonChecked
 */

UINT IsDlgButtonChecked(HWND hDlg,int nIDButton)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100231a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = IsDlgButtonChecked(hDlg,nIDButton);
  return UVar1;
}


