
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 1000e7b0 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 1000e7b0-1000e7b5
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000e7b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


