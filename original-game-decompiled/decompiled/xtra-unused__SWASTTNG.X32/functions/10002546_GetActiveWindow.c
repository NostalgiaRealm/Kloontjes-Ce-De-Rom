
/* ==== USER32.DLL::GetActiveWindow @ 10002546 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 10002546-1000254b
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002546. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


