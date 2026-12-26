
/* ==== KERNEL32.DLL::GetCurrentProcessId @ 00516030 ==== 
 * signature: DWORD __stdcall GetCurrentProcessId(void)
 * body: 00516030-00516035
 * thunk to: KERNEL32.DLL::GetCurrentProcessId
 */

DWORD GetCurrentProcessId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00516030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentProcessId();
  return DVar1;
}


