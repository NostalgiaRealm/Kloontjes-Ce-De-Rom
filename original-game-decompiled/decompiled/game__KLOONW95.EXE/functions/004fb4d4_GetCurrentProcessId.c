
/* ==== KERNEL32.DLL::GetCurrentProcessId @ 004fb4d4 ==== 
 * signature: DWORD __stdcall GetCurrentProcessId(void)
 * body: 004fb4d4-004fb4d9
 * thunk to: KERNEL32.DLL::GetCurrentProcessId
 */

DWORD GetCurrentProcessId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004fb4d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentProcessId();
  return DVar1;
}


