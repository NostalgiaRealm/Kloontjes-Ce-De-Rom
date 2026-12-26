
/* ==== __mtdeletelocks @ 10002610 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10002610-10002673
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_100061a0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_100037c0((LPVOID)(&DAT_100061a0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061c4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061d4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061e4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061a4);
  return;
}


