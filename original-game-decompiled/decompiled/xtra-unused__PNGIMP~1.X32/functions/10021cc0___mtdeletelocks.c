
/* ==== __mtdeletelocks @ 10021cc0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10021cc0-10021d23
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10030e58)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_10030e58)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030e7c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030e8c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030e9c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030e5c);
  return;
}


