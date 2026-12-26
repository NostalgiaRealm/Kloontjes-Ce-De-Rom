
/* ==== __mtdeletelocks @ 1000bfc0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 1000bfc0-1000c023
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10018e48)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_1000c1a0((LPVOID)(&DAT_10018e48)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e6c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e7c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e8c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e4c);
  return;
}


