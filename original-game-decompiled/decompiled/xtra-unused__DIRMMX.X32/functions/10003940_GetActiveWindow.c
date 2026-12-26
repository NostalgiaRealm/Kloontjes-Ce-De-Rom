
/* ==== USER32.DLL::GetActiveWindow @ 10003940 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 10003940-10003945
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10003940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


