
/* ==== __mtdeletelocks @ 100390d0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 100390d0-10039133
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10044058)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_100334c0((LPVOID)(&DAT_10044058)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1004407c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1004408c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1004409c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1004405c);
  return;
}


