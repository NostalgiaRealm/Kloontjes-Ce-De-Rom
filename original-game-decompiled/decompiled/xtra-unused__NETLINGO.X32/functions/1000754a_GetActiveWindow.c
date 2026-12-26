
/* ==== USER32.DLL::GetActiveWindow @ 1000754a ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 1000754a-1000754f
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000754a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


