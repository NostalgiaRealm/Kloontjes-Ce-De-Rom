
/* ==== __mtdeletelocks @ 1002abe0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 1002abe0-1002ac43
 * note: Library Function - Single Match  __mtdeletelocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtdeletelocks
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10035e90)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10026180((LPVOID)(&DAT_10035e90)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10035eb4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10035ec4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10035ed4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10035e94);
  return;
}


