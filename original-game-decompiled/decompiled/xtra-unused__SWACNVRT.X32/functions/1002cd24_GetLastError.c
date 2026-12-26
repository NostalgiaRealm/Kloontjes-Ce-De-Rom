
/* ==== KERNEL32.DLL::GetLastError @ 1002cd24 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 1002cd24-1002cd29
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002cd24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


