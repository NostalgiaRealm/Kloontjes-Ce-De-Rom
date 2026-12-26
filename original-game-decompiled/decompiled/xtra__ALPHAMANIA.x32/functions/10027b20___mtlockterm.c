
/* ==== __mtlockterm @ 10027b20 ==== 
 * signature: undefined __cdecl __mtlockterm(LPCRITICAL_SECTION param_1)
 * body: 10027b20-10027b2b
 * note: Library Function - Single Match  __mtlockterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtlockterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __mtlockterm(LPCRITICAL_SECTION param_1)

{
  DeleteCriticalSection(param_1);
  return;
}


