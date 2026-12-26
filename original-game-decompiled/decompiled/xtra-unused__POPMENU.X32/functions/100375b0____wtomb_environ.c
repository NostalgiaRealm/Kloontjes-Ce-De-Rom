
/* ==== ___wtomb_environ @ 100375b0 ==== 
 * signature: int __cdecl ___wtomb_environ(void)
 * body: 100375b0-10037639
 * note: Library Function - Single Match  ___wtomb_environ  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 1998 Release */

int __cdecl ___wtomb_environ(void)

{
  int iVar1;
  char **_POption;
  int *piVar2;
  
  iVar1 = *DAT_100427f4;
  piVar2 = DAT_100427f4;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) {
      return -1;
    }
    _POption = (char **)FUN_10030b70(iVar1);
    if (_POption == (char **)0x0) {
      return -1;
    }
    iVar1 = WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,(LPSTR)_POption,iVar1,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if (iVar1 == 0) break;
    piVar2 = piVar2 + 1;
    ___crtsetenv(_POption,0);
    iVar1 = *piVar2;
  }
  return -1;
}


