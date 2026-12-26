
/* ==== __mtdeletelocks @ 10001bd0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10001bd0-10001c33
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_100050e8)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10002da0((LPVOID)(&DAT_100050e8)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000510c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000511c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000512c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100050ec);
  return;
}


