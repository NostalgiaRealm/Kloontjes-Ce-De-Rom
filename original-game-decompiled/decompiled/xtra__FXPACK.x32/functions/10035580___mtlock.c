
/* ==== __mtlock @ 10035580 ==== 
 * signature: undefined __cdecl __mtlock(LPCRITICAL_SECTION param_1)
 * body: 10035580-1003558b
 * note: Library Function - Single Match  __mtlock  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtlock
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtlock(LPCRITICAL_SECTION param_1)

{
  EnterCriticalSection(param_1);
  return;
}


