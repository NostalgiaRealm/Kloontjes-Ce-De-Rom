
/* ==== __mtdeletelocks @ 1000e000 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 1000e000-1000e063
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10019560)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_10019560)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019584);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019594);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100195a4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019564);
  return;
}


