
/* ==== __mtinitlocks @ 100390a0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 100390a0-100390c9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1004409c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1004408c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1004407c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1004405c);
  return extraout_EAX;
}


