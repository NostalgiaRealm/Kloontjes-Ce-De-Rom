
/* ==== USER32.DLL::GetActiveWindow @ 100231d4 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 100231d4-100231d9
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100231d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


