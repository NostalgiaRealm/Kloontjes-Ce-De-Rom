
/* ==== USER32.DLL::GetActiveWindow @ 10007fdc ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 10007fdc-10007fe1
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10007fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


