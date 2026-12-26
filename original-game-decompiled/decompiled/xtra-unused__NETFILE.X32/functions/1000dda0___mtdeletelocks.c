
/* ==== __mtdeletelocks @ 1000dda0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 1000dda0-1000de03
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1001b268)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10010990((LPVOID)(&DAT_1001b268)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b28c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b29c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b2ac);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b26c);
  return;
}


