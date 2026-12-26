
/* ==== FUN_10018c8c @ 10018c8c ==== 
 * signature: int __cdecl FUN_10018c8c(LPSTR param_1, WCHAR param_2)
 * body: 10018c8c-10018d03
 */

int __cdecl FUN_10018c8c(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  DWORD *pDVar2;
  BOOL local_8;
  
  if (param_1 == (LPSTR)0x0) {
    iVar1 = 0;
  }
  else {
    if (DAT_100364b8 == 0) {
      if ((ushort)param_2 < 0x100) {
        *param_1 = (CHAR)param_2;
        return 1;
      }
    }
    else {
      local_8 = 0;
      iVar1 = WideCharToMultiByte(DAT_100364c8,0x220,&param_2,1,param_1,DAT_100355cc,(LPCSTR)0x0,
                                  &local_8);
      if ((iVar1 != 0) && (local_8 == 0)) {
        return iVar1;
      }
    }
    pDVar2 = FUN_10014d25();
    *pDVar2 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}


