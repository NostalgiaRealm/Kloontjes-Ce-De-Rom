
/* ==== __mtdeletelocks @ 10004ef0 ==== 
 * signature: void __cdecl __mtdeletelocks(void)
 * body: 10004ef0-10004f53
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
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_1000b128)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       ((iVar1 != 9 && (iVar1 != 1)))) {
      DeleteCriticalSection(lpCriticalSection);
      _free((void *)(&DAT_1000b128)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b14c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b15c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b16c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b12c);
  return;
}


