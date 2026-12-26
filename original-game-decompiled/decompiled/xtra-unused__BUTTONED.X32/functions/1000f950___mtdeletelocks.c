
/* ==== __mtdeletelocks @ 1000f950 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 1000f950-1000f9b3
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10025230)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_1000ea10((LPVOID)(&DAT_10025230)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10025254);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10025264);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10025274);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10025234);
  return;
}


