
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 10002b23 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 10002b23-10002b28
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002b23. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


