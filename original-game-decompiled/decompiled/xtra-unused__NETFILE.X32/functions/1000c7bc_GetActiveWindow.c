
/* ==== USER32.DLL::GetActiveWindow @ 1000c7bc ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 1000c7bc-1000c7c1
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000c7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


