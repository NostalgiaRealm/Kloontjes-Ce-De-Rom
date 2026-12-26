
/* ==== KERNEL32.DLL::GetEnvironmentStrings @ 1002cd30 ==== 
 * signature: LPCH __stdcall GetEnvironmentStrings(void)
 * body: 1002cd30-1002cd35
 * thunk to: KERNEL32.DLL::GetEnvironmentStrings
 */

LPCH GetEnvironmentStrings(void)

{
  LPCH pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1002cd30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetEnvironmentStrings();
  return pCVar1;
}


