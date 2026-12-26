
/* ==== __mtdeletelocks @ 10008360 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10008360-100083c3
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10015f88)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_1000afe0((LPVOID)(&DAT_10015f88)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fac);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fbc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fcc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015f8c);
  return;
}


