
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 10008fb0 ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 10008fb0-10008fb5
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10008fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


