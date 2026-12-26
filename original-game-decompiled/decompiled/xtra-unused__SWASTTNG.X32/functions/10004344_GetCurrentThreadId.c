
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 10004344 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 10004344-10004349
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10004344. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


