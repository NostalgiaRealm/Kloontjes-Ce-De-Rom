
/* ==== ADVAPI32.DLL::RegQueryValueA @ 1000c7ce ==== 
 * signature: LSTATUS __stdcall RegQueryValueA(HKEY hKey, LPCSTR lpSubKey, LPSTR lpData, PLONG lpcbData)
 * body: 1000c7ce-1000c7d3
 * thunk to: ADVAPI32.DLL::RegQueryValueA
 */

LSTATUS RegQueryValueA(HKEY hKey,LPCSTR lpSubKey,LPSTR lpData,PLONG lpcbData)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x1000c7ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegQueryValueA(hKey,lpSubKey,lpData,lpcbData);
  return LVar1;
}


