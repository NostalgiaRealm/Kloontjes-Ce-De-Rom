
/* ==== FUN_1001ed2b @ 1001ed2b ==== 
 * signature: HKEY __fastcall FUN_1001ed2b(int param_1)
 * body: 1001ed2b-1001edde
 */

HKEY __fastcall FUN_1001ed2b(int param_1)

{
  LSTATUS LVar1;
  DWORD local_14;
  HKEY local_10;
  HKEY local_c;
  HKEY local_8;
  
  local_10 = (HKEY)0x0;
  local_c = (HKEY)0x0;
  local_8 = (HKEY)0x0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,"Software",0,0x2001f,&local_c);
  if ((LVar1 == 0) &&
     (LVar1 = RegCreateKeyExA(local_c,*(LPCSTR *)(param_1 + 0x74),0,(LPSTR)0x0,0,0x2001f,
                              (LPSECURITY_ATTRIBUTES)0x0,&local_8,&local_14), LVar1 == 0)) {
    RegCreateKeyExA(local_8,*(LPCSTR *)(param_1 + 0x84),0,(LPSTR)0x0,0,0x2001f,
                    (LPSECURITY_ATTRIBUTES)0x0,&local_10,&local_14);
  }
  if (local_c != (HKEY)0x0) {
    RegCloseKey(local_c);
  }
  if (local_8 != (HKEY)0x0) {
    RegCloseKey(local_8);
  }
  return local_10;
}


