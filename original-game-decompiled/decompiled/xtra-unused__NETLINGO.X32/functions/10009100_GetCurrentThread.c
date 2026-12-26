
/* ==== KERNEL32.DLL::GetCurrentThread @ 10009100 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 10009100-10009105
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10009100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}


