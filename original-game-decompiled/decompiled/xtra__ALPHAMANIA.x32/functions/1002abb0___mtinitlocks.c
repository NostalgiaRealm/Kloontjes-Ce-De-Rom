
/* ==== __mtinitlocks @ 1002abb0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 1002abb0-1002abd9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10035ed4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10035ec4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10035eb4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10035e94);
  return extraout_EAX;
}


