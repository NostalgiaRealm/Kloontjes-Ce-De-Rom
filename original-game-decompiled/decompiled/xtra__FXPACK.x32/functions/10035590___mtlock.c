
/* ==== __mtlock @ 10035590 ==== 
 * signature: undefined __cdecl __mtlock(LPCRITICAL_SECTION param_1)
 * body: 10035590-1003559b
 * note: Library Function - Single Match  __mtlock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtlock
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtlock(LPCRITICAL_SECTION param_1)

{
  LeaveCriticalSection(param_1);
  return;
}


