
/* ==== __mtdeletelocks @ 10008530 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10008530-10008593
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_100142c0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10009f20((LPVOID)(&DAT_100142c0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100142e4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100142f4);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10014304);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100142c4);
  return;
}


