
/* ==== KERNEL32.DLL::GetVersion @ 1002cd3c ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 1002cd3c-1002cd41
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002cd3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}


