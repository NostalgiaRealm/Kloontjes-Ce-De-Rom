
/* ==== __mtdeletelocks @ 10005d80 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10005d80-10005de3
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10019f48)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10005320((LPVOID)(&DAT_10019f48)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f6c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f7c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f8c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f4c);
  return;
}


