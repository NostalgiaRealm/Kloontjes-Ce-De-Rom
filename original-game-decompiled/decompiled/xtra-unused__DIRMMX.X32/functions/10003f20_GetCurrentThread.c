
/* ==== KERNEL32.DLL::GetCurrentThread @ 10003f20 ==== 
 * signature: HANDLE __stdcall GetCurrentThread(void)
 * body: 10003f20-10003f25
 * thunk to: KERNEL32.DLL::GetCurrentThread
 */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10003f20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}


