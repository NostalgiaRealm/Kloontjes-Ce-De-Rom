
/* ==== FUN_10018a5e @ 10018a5e ==== 
 * signature: int __cdecl FUN_10018a5e(LPSTR param_1, WCHAR param_2)
 * body: 10018a5e-10018ad5
 */

int __cdecl FUN_10018a5e(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  DWORD *pDVar2;
  BOOL local_8;
  
  if (param_1 == (LPSTR)0x0) {
    iVar1 = 0;
  }
  else {
    if (DAT_1001eaa0 == 0) {
      if ((ushort)param_2 < 0x100) {
        *param_1 = (CHAR)param_2;
        return 1;
      }
    }
    else {
      local_8 = 0;
      iVar1 = WideCharToMultiByte(DAT_1001eab0,0x220,&param_2,1,param_1,DAT_1001ecc4,(LPCSTR)0x0,
                                  &local_8);
      if ((iVar1 != 0) && (local_8 == 0)) {
        return iVar1;
      }
    }
    pDVar2 = FUN_10018741();
    *pDVar2 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}


