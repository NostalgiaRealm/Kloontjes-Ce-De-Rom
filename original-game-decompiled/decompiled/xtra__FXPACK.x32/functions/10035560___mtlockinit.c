
/* ==== __mtlockinit @ 10035560 ==== 
 * signature: undefined __cdecl __mtlockinit(LPCRITICAL_SECTION param_1)
 * body: 10035560-1003556b
 * note: Library Function - Single Match  __mtlockinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtlockinit
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtlockinit(LPCRITICAL_SECTION param_1)

{
  InitializeCriticalSection(param_1);
  return;
}


