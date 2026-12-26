
/* ==== KERNEL32.DLL::GetCurrentThread @ 10002b29 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 10002b29-10002b2e
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10002b29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}


