
/* ==== __mtdeletelocks @ 100158e0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 100158e0-10015943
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10030d18)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10016750((LPVOID)(&DAT_10030d18)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030d3c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030d4c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030d5c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030d1c);
  return;
}


