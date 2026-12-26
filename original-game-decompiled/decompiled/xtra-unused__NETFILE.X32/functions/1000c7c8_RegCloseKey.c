
/* ==== ADVAPI32.DLL::RegCloseKey @ 1000c7c8 ==== 
 * signature: LSTATUS __stdcall RegCloseKey(HKEY hKey)
 * body: 1000c7c8-1000c7cd
 * thunk to: ADVAPI32.DLL::RegCloseKey
 */

LSTATUS RegCloseKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000c7c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegCloseKey(hKey);
  return LVar1;
}


