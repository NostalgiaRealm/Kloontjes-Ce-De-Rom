
/* ==== KERNEL32.DLL::GetStartupInfoA @ 10004398 ==== 
 * signature: void __stdcall GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)
 * body: 10004398-1000439d
 * thunk to: KERNEL32.DLL::GetStartupInfoA
 */

void GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)

{
                    /* WARNING: Could not recover jumptable at 0x10004398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetStartupInfoA(lpStartupInfo);
  return;
}


