
/* ==== __mtlockinit @ 10027b10 ==== 
 * signature: undefined __cdecl __mtlockinit(LPCRITICAL_SECTION param_1)
 * body: 10027b10-10027b1b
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


