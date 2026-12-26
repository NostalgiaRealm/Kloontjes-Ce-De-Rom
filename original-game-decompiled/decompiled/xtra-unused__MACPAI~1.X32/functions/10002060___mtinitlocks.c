
/* ==== __mtinitlocks @ 10002060 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10002060-10002089
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000513c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000512c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000511c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100050fc);
  return extraout_EAX;
}


