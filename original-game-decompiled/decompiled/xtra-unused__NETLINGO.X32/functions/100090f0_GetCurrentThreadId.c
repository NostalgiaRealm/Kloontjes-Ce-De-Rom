
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 100090f0 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 100090f0-100090f5
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100090f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


