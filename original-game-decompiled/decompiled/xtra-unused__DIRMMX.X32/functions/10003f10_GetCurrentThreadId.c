
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 10003f10 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 10003f10-10003f15
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10003f10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


