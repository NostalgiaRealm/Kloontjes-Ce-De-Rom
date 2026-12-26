
/* ==== FUN_1001eddf @ 1001eddf ==== 
 * signature: HKEY __thiscall FUN_1001eddf(void * this, LPCSTR param_1)
 * body: 1001eddf-1001ee2c
 */

HKEY __thiscall FUN_1001eddf(void *this,LPCSTR param_1)

{
  HKEY hKey;
  HKEY pHVar1;
  DWORD local_c;
  HKEY local_8;
  
  local_8 = (HKEY)0x0;
  hKey = FUN_1001ed2b((int)this);
  pHVar1 = (HKEY)0x0;
  if (hKey != (HKEY)0x0) {
    RegCreateKeyExA(hKey,param_1,0,(LPSTR)0x0,0,0x2001f,(LPSECURITY_ATTRIBUTES)0x0,&local_8,&local_c
                   );
    RegCloseKey(hKey);
    pHVar1 = local_8;
  }
  return pHVar1;
}


