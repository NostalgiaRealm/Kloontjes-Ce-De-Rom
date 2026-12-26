
/* ==== __mtdeletelocks @ 100048c0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 100048c0-10004923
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1000f848)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_1000f848)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f86c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f87c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f88c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f84c);
  return;
}


