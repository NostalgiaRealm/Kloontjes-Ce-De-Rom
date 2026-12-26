
/* ==== KERNEL32.DLL::GetCurrentThread @ 10008fc0 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 10008fc0-10008fc5
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10008fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}


