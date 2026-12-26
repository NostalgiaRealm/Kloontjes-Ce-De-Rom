
/* ==== USER32.DLL::GetParent @ 100231e0 ==== 
 * signature: HWND __stdcall GetParent(HWND hWnd)
 * body: 100231e0-100231e5
 * thunk to: USER32.DLL::GetParent
 */

HWND GetParent(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100231e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetParent(hWnd);
  return pHVar1;
}


