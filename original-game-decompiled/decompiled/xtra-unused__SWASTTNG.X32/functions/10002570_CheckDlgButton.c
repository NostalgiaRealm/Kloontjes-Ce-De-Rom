
/* ==== USER32.DLL::CheckDlgButton @ 10002570 ==== 
 * signature: BOOL __stdcall CheckDlgButton(HWND hDlg, int nIDButton, UINT uCheck)
 * body: 10002570-10002575
 * thunk to: USER32.DLL::CheckDlgButton
 */

BOOL CheckDlgButton(HWND hDlg,int nIDButton,UINT uCheck)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CheckDlgButton(hDlg,nIDButton,uCheck);
  return BVar1;
}


