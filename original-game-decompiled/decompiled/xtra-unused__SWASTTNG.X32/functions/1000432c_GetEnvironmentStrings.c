
/* ==== KERNEL32.DLL::GetEnvironmentStrings @ 1000432c ==== 
 * signature: LPCH __stdcall GetEnvironmentStrings(void)
 * body: 1000432c-10004331
 * thunk to: KERNEL32.DLL::GetEnvironmentStrings
 */

LPCH GetEnvironmentStrings(void)

{
  LPCH pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000432c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = GetEnvironmentStrings();
  return pCVar1;
}


